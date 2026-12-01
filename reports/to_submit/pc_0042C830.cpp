// verify: python portal/verify.py reports/to_submit/pc_0042C830.cpp --va 0x0042C830 --bin pc --match 'sub_0042C830' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0042C830
// unit: same source as xb 0x0001E3B0 (sub_0001E3B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0042C830 (0x0001E3B0, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0042E620(int);
    void sub_004BF590(int);
};

extern "C" bool __cdecl sub_0042DB30(void);
extern "C" int __cdecl sub_00443A00(int);

class Class_0042C830
{
public:
    bool sub_0042C830(int a1);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    char m_pad30[0x4];
    short m_Field34; // +0x34
};

bool Class_0042C830::sub_0042C830(int a1)
{
    int r_ebx, r_edi;
    short t5;

    r_edi = 0;
    if (m_Field34 > 0) {
        r_ebx = a1;
        do {
            ((Object*)(int)(&a1))->sub_004BF590((int)this);
            ((Object*)*(int*)(m_Field2C + (((short)((unsigned short)r_edi)) * 4)))->sub_0042E620(r_ebx);
            if (sub_0042DB30()) goto L_55;
            if (!sub_00443A00(a1)) goto L_55;
            t5 = m_Field34;
            r_edi += 1;
        } while (r_edi < t5);
    }
    return true;
L_55:
    return false;
}
