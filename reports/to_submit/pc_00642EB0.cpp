// verify: python portal/verify.py reports/to_submit/pc_00642EB0.cpp --va 0x00642EB0 --bin pc --match 'sub_00642EB0'
// bin: pc
// va: 0x00642EB0
// unit: byte twin of xb 0x00189310 (sub_00189310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00642EB0 (0x00189310, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00765F0C[];
extern "C" int DAT_0082A2C0;

class Class_00642EB0
{
public:
    Class_00642EB0* sub_00642EB0(int a1, int a2);
    void sub_00443500(int, int);
    int m_Field00; // +0x00
    char m_pad04[0xAC];
    int m_FieldB0; // +0xB0
};

Class_00642EB0* Class_00642EB0::sub_00642EB0(int a1, int a2)
{
    sub_00443500(a1, a2);
    m_Field00 = (int)DAT_00765F0C;
    m_FieldB0 = *(int*)(DAT_0082A2C0 + 4);
    return this;
}
