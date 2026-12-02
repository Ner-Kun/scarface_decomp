// verify: python portal/verify.py reports/to_submit/pc_005086F0.cpp --va 0x005086F0 --bin pc --match '??1Class_005086F0@@'
// bin: pc
// va: 0x005086F0
// what: Destructor of Class_005086F0: runs the destructors of the members at +0x18 (0x00506850), +0x04 (0x00508690).
// unit: Class_005086F0::~Class_005086F0; the class has no type information and is named for this destructor
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x00508690.
struct Class_00508690
{
    ~Class_00508690();
    char m_Field00;
};

// A member class without type information of its own, named for its destructor, 0x00506850.
struct Class_00506850
{
    ~Class_00506850();
    char m_Field00;
};

struct Class_005086F0
{
public:
    ~Class_005086F0();
    char m_pad00[0x4];
    ::Class_00508690 m_Field04;      // +0x04
    char m_pad05[0x13];
    ::Class_00506850 m_Field18;      // +0x18
};

Class_005086F0::~Class_005086F0()
{
}
