// verify: python portal/verify.py reports/to_submit/pc_00570A40.cpp --va 0x00570A40 --bin pc --match 'sub_00570A40'
// bin: pc
// va: 0x00570A40
// unit: byte twin of xb 0x0002A530 (sub_0002A530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00570A40 (0x0002A530, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00570A40
{
public:
    int sub_00570A40(int a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
};

int Class_00570A40::sub_00570A40(int a1)
{
    int t1;

    m_Field74 = *(int*)a1;
    m_Field78 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_Field7C = *(int*)(a1 + 8);
    return t1;
}
