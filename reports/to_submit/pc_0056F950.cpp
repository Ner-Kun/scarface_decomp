// verify: python portal/verify.py reports/to_submit/pc_0056F950.cpp --va 0x0056F950 --bin pc --match 'sub_0056F950'
// bin: pc
// va: 0x0056F950
// unit: byte twin of xb 0x001614A0 (sub_001614A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056F950 (0x001614A0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825A08;

int __cdecl sub_0056F950(int a1)
{
    int r_eax;

    r_eax = DAT_00825A08;
    if (r_eax == a1) {
        DAT_00825A08 = 0;
    }
    return r_eax;
}
