// verify: python portal/verify.py reports/to_submit/pc_006DBF40.cpp --va 0x006DBF40 --bin pc
// bin: pc
// va: 0x006DBF40
// what: Reads the local date and time (GetLocalTime) into the engine's date record: year, month, day, hour, minute, second.
// unit: the 2003 unit radcore/src/radtime/time.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __cdecl radTimeGetDate(radDate *)`.

struct Class_006DBF40_SystemTime
{
    unsigned short m_Year;
    unsigned short m_Month;
    unsigned short m_DayOfWeek;
    unsigned short m_Day;
    unsigned short m_Hour;
    unsigned short m_Minute;
    unsigned short m_Second;
    unsigned short m_Milliseconds;
};

extern "C" __declspec(dllimport) void __stdcall GetLocalTime(Class_006DBF40_SystemTime* time);

struct radDate
{
    unsigned short m_Year;  // +0x00
    unsigned char m_Month;  // +0x02
    unsigned char m_Day;    // +0x03
    unsigned char m_Hour;   // +0x04
    unsigned char m_Minute; // +0x05
    unsigned char m_Second; // +0x06
};

void radTimeGetDate(radDate* date)
{
    Class_006DBF40_SystemTime now;
    GetLocalTime(&now);
    date->m_Year = now.m_Year;
    date->m_Month = (unsigned char)now.m_Month;
    date->m_Day = (unsigned char)now.m_Day;
    date->m_Hour = (unsigned char)now.m_Hour;
    date->m_Minute = (unsigned char)now.m_Minute;
    date->m_Second = (unsigned char)now.m_Second;
}
