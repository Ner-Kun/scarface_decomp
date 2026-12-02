// verify: python portal/verify.py reports/to_submit/pc_004E6560.cpp --va 0x004E6560 --bin pc --match '??1Class_004E6560@@'
// bin: pc
// va: 0x004E6560
// what: Destructor of Class_004E6560: runs the destructors of the members at +0x20 (0x004DE970), +0x18 (0x004DE970), +0x10 (0x004DE970), +0x08 (0x004DE970).
// unit: Class_004E6560::~Class_004E6560; the class has no type information and is named for this destructor
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004DE970.
struct Class_004DE970
{
    ~Class_004DE970();
    char m_Field00;
};

struct Class_004E6560
{
public:
    ~Class_004E6560();
    char m_pad00[0x8];
    ::Class_004DE970 m_Field08;      // +0x08
    char m_pad09[0x7];
    ::Class_004DE970 m_Field10;      // +0x10
    char m_pad11[0x7];
    ::Class_004DE970 m_Field18;      // +0x18
    char m_pad19[0x7];
    ::Class_004DE970 m_Field20;      // +0x20
};

Class_004E6560::~Class_004E6560()
{
}
