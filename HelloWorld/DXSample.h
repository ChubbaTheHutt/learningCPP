#pragma once

#include "DXSampleHelper.h"
#include "Win32Application.h"

//DXSample is an abstract class 
//which all samples in this "tutorial" are built on
class DXSample
{
public:
	DXSample(UINT width, UINT height, std::wstring name);
	virtual ~DXSample();

	//=0 is undefined :)
	virtual void OnInit() = 0;
	virtual void OnUpdate() = 0;
	virtual void OnRender() = 0;
	virtual void OnDestroy() = 0;

	virtual void OnKeyDown(UINT8 /*key*/) {}
	virtual void OnKeyUp(UINT8) {}

	UINT GetWidth() const { return m_width; }
	UINT GetHeight() const { return m_height; }
	const WCHAR* GetTitle() const { return m_title.c_str(); }

	void ParseCommandLineArgs(_in_reads_(argc) WCHAR* argv[], int argc);

protected:

private:

};

