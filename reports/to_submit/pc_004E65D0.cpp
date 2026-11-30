// verify: python portal/verify.py reports/to_submit/pc_004E65D0.cpp --va 0x004E65D0 --bin pc --match 'sub_004E65D0'
// bin: pc
// va: 0x004E65D0
// what: Runs 0xB8540 on each of the four 8-byte members at +0x08, +0x10, +0x18 and +0x20.
// how: twin
// unit: byte twin of xb 0x000C2BC0 (xb_000C2BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Member_004DD0B0
{
    void sub_004DD0B0();
    int m_Field00;
    int m_Field04;
};

class Class_004E65D0
{
public:
    void sub_004E65D0();
    char m_pad00[0x08];
    Member_004DD0B0 m_Field08;   // +0x08
    Member_004DD0B0 m_Field10;   // +0x10
    Member_004DD0B0 m_Field18;   // +0x18
    Member_004DD0B0 m_Field20;   // +0x20
};

void Class_004E65D0::sub_004E65D0()
{
    m_Field08.sub_004DD0B0();
    m_Field10.sub_004DD0B0();
    m_Field18.sub_004DD0B0();
    m_Field20.sub_004DD0B0();
}
