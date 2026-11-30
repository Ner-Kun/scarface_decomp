// verify: python portal/verify.py reports/to_submit/pc_005FDAD0.cpp --va 0x005FDAD0 --bin pc --match 'sub_005FDAD0'
// bin: pc
// va: 0x005FDAD0
// unit: byte twin of xb 0x001E4640 (sub_001E4640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005FDAD0 (0x001E4640, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005FD430(void);

class Class_005FDAD0
{
public:
    void sub_005FDAD0();
    char m_pad00[0xA5];
    unsigned char m_FieldA5; // +0xA5
};

void Class_005FDAD0::sub_005FDAD0()
{
    if (m_FieldA5 & 1) {
        sub_005FD430();
        return;
    }
}
