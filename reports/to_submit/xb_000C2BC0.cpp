// verify: python portal/verify.py reports/to_submit/xb_000C2BC0.cpp --va 0x000C2BC0 --bin xb --match 'sub_000C2BC0'
// bin: xb
// va: 0x000C2BC0
// what: Runs 0xB8540 on each of the four 8-byte members at +0x08, +0x10, +0x18 and +0x20.
// unit: twin of 0x000C2B90 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Member_000B8540
{
    void sub_000B8540();
    int m_Field00;
    int m_Field04;
};

class Class_000C2BC0
{
public:
    void sub_000C2BC0();
    char m_pad00[0x08];
    Member_000B8540 m_Field08;   // +0x08
    Member_000B8540 m_Field10;   // +0x10
    Member_000B8540 m_Field18;   // +0x18
    Member_000B8540 m_Field20;   // +0x20
};

void Class_000C2BC0::sub_000C2BC0()
{
    m_Field08.sub_000B8540();
    m_Field10.sub_000B8540();
    m_Field18.sub_000B8540();
    m_Field20.sub_000B8540();
}
