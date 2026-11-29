// bin: xb
// va: 0x000C2BC0
// what: 
// unit: twin of 0x000C2B90 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Field20
{
    void sub_000B8540();
};

class Class_000C2BC0
{
public:
    void sub_000C2BC0();
    char m_pad00[0x20];
    Field20 m_Field20; // +0x20
    char m_pad09[0xF];
    Field20 m_Field18; // +0x18
    Field20 m_Field10; // +0x10
    Field20 m_Field08; // +0x08
};

void Class_000C2BC0::sub_000C2BC0()
{
    m_Field08.sub_000B8540();
    m_Field10.sub_000B8540();
    m_Field18.sub_000B8540();
    m_Field20.sub_000B8540();
}