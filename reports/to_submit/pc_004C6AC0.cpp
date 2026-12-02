// verify: python portal/verify.py reports/to_submit/pc_004C6AC0.cpp --va 0x004C6AC0 --bin pc --match '??1Class_004C6AC0@@'
// bin: pc
// va: 0x004C6AC0
// what: Destructor of Class_004C6AC0: runs the destructors of the members at +0xB4 (0x004DE970), +0x5C (0x004DF050).
// unit: Class_004C6AC0::~Class_004C6AC0; the class has no type information and is named for this destructor
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004DF050.
struct Class_004DF050
{
    ~Class_004DF050();
    char m_Field00;
};

// A member class without type information of its own, named for its destructor, 0x004DE970.
struct Class_004DE970
{
    ~Class_004DE970();
    char m_Field00;
};

struct Class_004C6AC0
{
public:
    ~Class_004C6AC0();
    char m_pad00[0x5C];
    ::Class_004DF050 m_Field5C;      // +0x5C
    char m_pad5D[0x57];
    ::Class_004DE970 m_FieldB4;      // +0xB4
};

Class_004C6AC0::~Class_004C6AC0()
{
}
