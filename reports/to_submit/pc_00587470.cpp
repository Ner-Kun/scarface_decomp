// verify: python portal/verify.py reports/to_submit/pc_00587470.cpp --va 0x00587470 --bin pc --match 'sub_00587470'
// bin: pc
// va: 0x00587470
// what: Script command CharacterObject::IsMainCharacter: returns 1 when the character is the player's main character (Tony), 0 otherwise.
// how: twin
// unit: byte twin of xb 0x00178250 (sub_00178250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00587470 (0x00178250, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825A78;

int __cdecl sub_00587470(int a1)
{
    int t1;

    t1 = DAT_00825A78;
    if (DAT_00825A78) {
        if (a1 != t1) goto L_15;
        return 1;
    }
L_15:
    return 0;
}
