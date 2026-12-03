// verify: python portal/verify.py reports/to_submit/pc_0042CCD0.cpp --va 0x0042CCD0 --bin pc --match '??1Class_0042CCD0@@'
// bin: pc
// va: 0x0042CCD0
// what: Destructor of a class without type information: calls its function 0x004C0290, then the destructor of its base (0x004C03D0).
// unit: the class has no type information; it and its base are named for their destructors
// tool: claude-fable-5-2

// The base class. It has no type information; it is named for its destructor, 0x004C03D0.
struct Class_004C03D0
{
    ~Class_004C03D0();
    void sub_004C0290();
    int m_Field00;
};

// Named for this destructor: the class has no type information either.
struct Class_0042CCD0 : public Class_004C03D0
{
    ~Class_0042CCD0();
};

Class_0042CCD0::~Class_0042CCD0()
{
    sub_004C0290();
}
