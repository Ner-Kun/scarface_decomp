// verify: python portal/verify.py reports/to_submit/pc_004F0D70.cpp --va 0x004F0D70 --bin pc --match 'sub_004F0D70'
// bin: pc
// va: 0x004F0D70
// what: Copies m_Field14 to m_Field1C, fetches the singleton from sub_001C3490, and calls sub_001C4500(1).
// how: twin
// unit: byte twin of xb 0x0022C880 (sub_0022C880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Singleton_005D9BA0
{
    void sub_005DACC0(int flag);
};

extern "C" Singleton_005D9BA0* __cdecl sub_005D9BA0();

class Class_004F0D70
{
public:
    void sub_004F0D70();
    char m_pad00[0x14];
    int m_Field14; // +0x14
    char m_pad18[0x4];
    int m_Field1C; // +0x1C
};

void Class_004F0D70::sub_004F0D70()
{
    m_Field1C = m_Field14;
    sub_005D9BA0()->sub_005DACC0(1);
}
