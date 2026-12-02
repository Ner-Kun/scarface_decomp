// verify: python portal/verify.py reports/to_submit/pc_00441130.cpp --va 0x00441130 --bin pc --match '??1NISStreamData@'
// bin: pc
// va: 0x00441130
// what: Destructor of NISStreamData: runs the destructor of the member at +0x04 (0x005E1BB0), then that of its base core::IRefCount.
// unit: NISStreamData::~NISStreamData; the class names are the game's own type information (vtable 0x00736664)
// tool: claude-fable-5-2

// The member at +0x04: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00441130_Part04
{
    ~Class_00441130_Part04();
    char m_Field00;
};

namespace core
{
struct IRefCount
{
public:
    virtual ~IRefCount() {}      // expanded in this destructor: only its vtable (0x0073523C) is stored
};
}

class NISStreamData : public ::core::IRefCount
{
public:
    virtual ~NISStreamData();
    ::Class_00441130_Part04 m_Field04;      // +0x04
};

NISStreamData::~NISStreamData()
{
}
