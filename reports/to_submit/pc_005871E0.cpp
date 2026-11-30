// verify: python portal/verify.py reports/to_submit/pc_005871E0.cpp --va 0x005871E0 --bin pc --match 'sub_005871E0'
// bin: pc
// va: 0x005871E0
// what: Script command CharacterObject::BeKickedOutOfCar: asks the character's part at +744 to throw the character out of the car; does nothing without a character.
// how: twin
// unit: byte twin of xb 0x00178000 (sub_00178000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005871E0 (0x00178000, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00585A20(int, int);
};

int __cdecl sub_005871E0(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        r_eax = ((Object*)r_eax + 744)->sub_00585A20(0, 0);
    }
    return r_eax;
}
