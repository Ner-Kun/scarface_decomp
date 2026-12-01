// verify: python portal/verify.py reports/to_submit/pc_006EB7A0.cpp --va 0x006EB7A0 --bin pc --match '??0String_002CE3C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006EB7A0
// what: Makes a string from a piece of text; with no text it shares the one empty string (counting one more user).
// how: twin
// unit: same source as xb 0x002CE3C0 (sub_002CE3C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EB7A0 (0x002CE3C0, 80 bytes)

#include <string.h>

extern "C" char* DAT_007F6398;                            // the shared empty text
struct Header_006EB7A0 { int m_pad00; short m_Users; unsigned short m_Length; };     // the 8 bytes before the text

class String_006EB7A0
{
public:
    String_006EB7A0(const char* text, int a2);
    void sub_006EB6F0(const char* text, int length, int capacity, int a4);
    char* m_Text;                                         // +0x00
    short m_Kind;                                         // +0x04
    short m_pad06;
    short m_Field08;                                      // +0x08
};

String_006EB7A0::String_006EB7A0(const char* text, int a2)
{
    if (!text) {
        m_Text = DAT_007F6398;
        ((Header_006EB7A0*)DAT_007F6398 - 1)->m_Users++;
        m_Field08 = 0;
        m_Kind = 2;
        return;
    }
    int length = strlen(text);
    sub_006EB6F0(text, length, length, a2);
}
