// verify: python portal/verify.py reports/to_submit/pc_004F7C00.cpp --va 0x004F7C00 --bin pc --match 'sub_004F7C00'
// bin: pc
// va: 0x004F7C00
// unit: byte twin of xb 0x000EF2E0 (sub_000EF2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F7C00 (0x000EF2E0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field58
{
    void sub_00529510();
};

struct Object
{
    virtual void vfunc_00(int);
};

class Class_004F7C00
{
public:
    void sub_004F7C00();
    char m_pad00[0x58];
    Field58* m_Field58; // +0x58
};

void Class_004F7C00::sub_004F7C00()
{
    Field58* t2;

    if (m_Field58) {
        m_Field58->sub_00529510();
        t2 = m_Field58;
        if (m_Field58) {
            ((Object*)(int)t2)->vfunc_00(1);
        }
        m_Field58 = 0;
    }
}
