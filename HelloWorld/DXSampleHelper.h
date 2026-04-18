#pragma once
#include <stdexcept>
#include "stdafx.h"

using Microsoft::WRL::ComPtr;

//inline essentially means that when we are compiling
//We copy and paste the referenced function block into the source
//giving us increased performance (no jump instructions)
//at the cost of increased binary size (ie compiled code size).
inline std::string HrToString(HRESULT hr)
{
	char s_str[64] = {};
	sprintf_s(s_str, "HRESULT of 0x%08x", static_cast<UINT>(hr));
	return std::string(s_str);
}

class HrException : public std::runtime_error
{
public:
	HrException(HRESULT hr) : std::runtime_error(HrToString(hr)), m_hr(hr) {}
	HRESULT Error() const { return m_hr; }
private:
	const HRESULT m_hr;
};

//Releases memory given a pointer that exists.
//If pointer is null/DNE, gives null pointer exception.
#define SAFERELEASE(p) if (p) (p)->Release()


inline void ThrowIfFailed(HRESULT hr)
{
	if (FAILED(hr))
	{
		throw HrException(hr);
	}
}

