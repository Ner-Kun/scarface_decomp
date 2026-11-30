// verify: python portal/verify.py reports/to_submit/pc_00584430.cpp --va 0x00584430 --bin pc --match 'sub_00584430'
// bin: pc
// va: 0x00584430
// unit: byte twin of xb 0x001755C0 (sub_001755C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00584430 (0x001755C0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
{
    void sub_00575160();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00584430
{
public:
    void sub_00584430();
    void sub_00583A20(int, int, int);
    int m_Field00; // +0x00
    char m_pad04[0x88];
    Field8C* m_Field8C; // +0x8C
    int m_Field90; // +0x90
};

void Class_00584430::sub_00584430()
{
    if (m_Field8C) {
        if (m_Field00 != 5) goto L_37;
        m_Field8C->sub_00575160();
        if (!sub_00443A00(m_Field90)) goto L_37;
        sub_00583A20(0, 1, 0);
    }
L_37:
    ;
}
