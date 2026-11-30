// verify: python portal/verify.py reports/to_submit/pc_00512EC0.cpp --va 0x00512EC0 --bin pc --match 'vfunc_00@GameSetFilteredIterator@@|vfunc_00@GameSetFilteredIterator@'
// bin: pc
// va: 0x00512EC0
// unit: byte twin of xb 0x0010A020 (GameSetFilteredIterator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GameSetFilteredIterator::vfunc_00 (Proto 0x000F3250), which was matched first;
// its addresses and names were swapped for this function's.
// GameSetFilteredIterator::vfunc_00 (Proto 0x0010A020, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    virtual int vfunc_00();
};

struct Field08
{
    virtual bool vfunc_00(int);
};

class GameSetFilteredIterator
{
public:
    virtual int vfunc_00();
    Field04* m_Field04; // +0x04
    Field08* m_Field08; // +0x08
};

int GameSetFilteredIterator::vfunc_00()
{
    int r_esi;

L_04:
    r_esi = m_Field04->vfunc_00();
    if (r_esi) {
        if (!m_Field08->vfunc_00(r_esi)) goto L_04;
    }
    return r_esi;
}
