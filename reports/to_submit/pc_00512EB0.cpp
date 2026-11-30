// verify: python portal/verify.py reports/to_submit/pc_00512EB0.cpp --va 0x00512EB0 --bin pc --match 'vfunc_00@?$GameSetIteratorFunctionFilter@VCharacterObject@@@@|vfunc_00@?$GameSetIteratorFunctionFilter@VCharacterObject@@@|vfunc_00@?$GameSetIteratorFunctionFilter@UCharacterObject@@@'
// bin: pc
// va: 0x00512EB0
// unit: byte twin of xb 0x00109FF0 (GameSetIteratorFunctionFilter<CharacterObject>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GameSetIteratorFunctionFilter<CharacterObject>::vfunc_00 (Proto 0x000F3240), which was matched first;
// its addresses and names were swapped for this function's.

// GameSetIteratorFunctionFilter<CharacterObject>::vfunc_00 (Proto 0x00109FF0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CharacterObject;

template <class T0> class GameSetIteratorFunctionFilter
{
public:
    virtual int vfunc_00(int a1);
    int m_Field04; // +0x04
};

template <> int GameSetIteratorFunctionFilter<CharacterObject>::vfunc_00(int a1)
{
    return ((int (__cdecl*)(int))m_Field04)(a1);
}
