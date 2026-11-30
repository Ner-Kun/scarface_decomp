// verify: python portal/verify.py reports/to_submit/pc_00420580.cpp --va 0x00420580 --bin pc --match 'sub_00420580'
// bin: pc
// va: 0x00420580
// unit: byte twin of xb 0x00011FB0 (sub_00011FB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420580 (0x00011FB0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00800B80[];
extern "C" int DAT_00801794;

bool __cdecl sub_00420580(int a1)
{
    if (a1 < DAT_00801794) {
        return *(bool*)(((int)DAT_00800B80) + a1);
    }
    return false;
}
