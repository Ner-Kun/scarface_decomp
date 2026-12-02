// verify: python portal/verify.py reports/to_submit/pc_005318A0.cpp --va 0x005318A0 --bin pc --match '??1Class_005318A0@@'
// bin: pc
// va: 0x005318A0
// what: Destructor of Class_005318A0: runs the destructors of the members at +0x3C (0x00531670), +0x2C (0x00531670).
// unit: Class_005318A0::~Class_005318A0; the class has no type information and is named for this destructor
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x00531670.
struct Class_00531670
{
    ~Class_00531670();
    char m_Field00;
};

struct Class_005318A0
{
public:
    ~Class_005318A0();
    char m_pad00[0x2C];
    ::Class_00531670 m_Field2C;      // +0x2C
    char m_pad2D[0xF];
    ::Class_00531670 m_Field3C;      // +0x3C
};

Class_005318A0::~Class_005318A0()
{
}
