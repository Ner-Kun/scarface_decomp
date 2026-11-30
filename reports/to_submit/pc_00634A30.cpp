// verify: python portal/verify.py reports/to_submit/pc_00634A30.cpp --va 0x00634A30 --bin pc --match 'vfunc_08@ActiveAirplaneObject@@|vfunc_08@ActiveAirplaneObject@'
// bin: pc
// va: 0x00634A30
// unit: byte twin of xb 0x00214DB0 (ActiveAirplaneObject::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveAirplaneObject::vfunc_08 (0x00214DB0, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field660
{
    void sub_004C0380(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_006364F0(void);

class ActiveAirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    char m_pad04[0x658];
    int m_Field65C; // +0x65C
    Field660 m_Field660; // +0x660
};

void ActiveAirplaneObject::vfunc_08()
{
    sub_006364F0();
    if (sub_00443A00(m_Field65C)) {
        m_Field660.sub_004C0380(sub_00443A00(m_Field65C) + 236);
    }
}
