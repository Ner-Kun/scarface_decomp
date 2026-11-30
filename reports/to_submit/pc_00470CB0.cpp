// verify: python portal/verify.py reports/to_submit/pc_00470CB0.cpp --va 0x00470CB0 --bin pc --match 'sub_00470CB0@Class_00470CB0'
// bin: pc
// va: 0x00470CB0
// what: Hands the two fields at +0x84 and +0x88 to the object sub_00253080 returns (0x253920).
// how: twin
// unit: byte twin of xb 0x000555C0 (xb_000555C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0067BA30
{
public:
    void sub_0067C300(int a1, int a2);
};

extern "C" Class_0067BA30* __cdecl sub_0067BA30(void);

class Class_00470CB0
{
public:
    void sub_00470CB0();
    char m_pad00[0x84];
    int m_Field84;               // +0x84
    int m_Field88;               // +0x88
};

void Class_00470CB0::sub_00470CB0()
{
    Class_0067BA30* target = sub_0067BA30();
    target->sub_0067C300(m_Field84, m_Field88);
}
