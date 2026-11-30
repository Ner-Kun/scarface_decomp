// verify: python portal/verify.py reports/to_submit/pc_00493D50.cpp --va 0x00493D50 --bin pc --match 'sub_00493D50'
// bin: pc
// va: 0x00493D50
// unit: byte twin of xb 0x00071BE0 (sub_00071BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00493D50 (0x00071BE0, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0043C800(int);
    void sub_0043C820();
};

extern "C" int DAT_007C2554;
extern "C" int DAT_007C2558;
extern "C" void __cdecl sub_0043CE70(int);

class Class_00493D50
{
public:
    void sub_00493D50();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x4];
    unsigned char m_Field0C; // +0x0C
};

void Class_00493D50::sub_00493D50()
{
    int local_4;

    if (m_Field0C == 255) {
        if (m_Field04 == DAT_007C2558) goto L_42;
        ((Object*)(int)(&local_4))->sub_0043C800(DAT_007C2554);
        sub_0043CE70(m_Field04);
        m_Field04 = DAT_007C2558;
        ((Object*)(int)(&local_4))->sub_0043C820();
    }
L_42:
    ;
}
