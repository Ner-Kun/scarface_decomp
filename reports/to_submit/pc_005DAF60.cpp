// verify: python portal/verify.py reports/to_submit/pc_005DAF60.cpp --va 0x005DAF60 --bin pc
// bin: pc
// va: 0x005DAF60
// what: Sets up a BehaviourAnimPulse: its vtable and ten zeroed members +0x04..+0x28.
// unit: the game's class BehaviourAnimPulse (vtable 0x00756DB8, its type information); the 2003 twin is sim/simcommon/kalmann.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `__thiscall sim::SimpleFilter3D::SimpleFilter3D(void) (same bytes; the vtable stored here is the game's BehaviourAnimPulse)`.

class BehaviourAnimPulse
{
public:
    BehaviourAnimPulse();
    virtual void vfunc_00();
    int m_Field04;
    int m_Field08;
    int m_Field0C;
    int m_Field10;
    int m_Field14;
    int m_Field18;
    int m_Field1C;
    int m_Field20;
    int m_Field24;
    int m_Field28;
};

BehaviourAnimPulse::BehaviourAnimPulse()
    : m_Field04(0), m_Field08(0), m_Field0C(0), m_Field10(0), m_Field14(0),
      m_Field18(0), m_Field1C(0), m_Field20(0), m_Field24(0), m_Field28(0)
{
}
