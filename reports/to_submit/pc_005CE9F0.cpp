// verify: python portal/verify.py reports/to_submit/pc_005CE9F0.cpp --va 0x005CE9F0 --bin pc --match '??0HUDTimerRestoreData'
// bin: pc
// va: 0x005CE9F0
// what: HUD timer restore data constructor: base part (0x005A37D0), its vtable, and the member at +0x08 zeroed.
// unit: the game's class HUDTimerRestoreData (vtable 0x0075512C, its type information); the 2003 twin is pure3d/p3d/anim/sequencer.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `__thiscall tGeometryOffset::tGeometryOffset(void) (folded twin: same bytes; the vtable stored here is the game's HUDTimerRestoreData)`.

class Class_005A37D0
{
public:
    Class_005A37D0();
    virtual void vfunc_00();
    int m_Field04; // +0x04
};

class HUDTimerRestoreData : public Class_005A37D0
{
public:
    HUDTimerRestoreData();
    int m_Field08; // +0x08
};

HUDTimerRestoreData::HUDTimerRestoreData()
    : m_Field08(0)
{
}
