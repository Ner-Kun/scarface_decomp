// verify: python portal/verify.py reports/to_submit/pc_0056A550.cpp --va 0x0056A550 --bin pc --match 'sub_0056A550'
// bin: pc
// va: 0x0056A550
// what: Script command CameraManager::SetFinishedCallback: when the script gives a non-empty text, registers it as the script code to run when the camera finishes.
// how: twin
// unit: byte twin of xb 0x0015C550 (sub_0015C550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0056A550 (0x0015C550, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0055EFC0(int, int);
};

extern "C" char sub_0056A520[];
extern "C" int __cdecl sub_004C0630(int, int, int, int);

int __cdecl sub_0056A550(int a1, int a2, int a3)
{
    int r_eax;

    r_eax = a3;
    r_eax = *(int*)(r_eax + 8);
    if (*(unsigned char*)r_eax) {
        r_eax = sub_004C0630(15, r_eax, 0, 0);
        r_eax = ((Object*)a1)->sub_0055EFC0((int)sub_0056A520, r_eax);
    }
    return r_eax;
}
