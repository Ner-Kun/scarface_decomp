// verify: python portal/verify.py reports/to_submit/pc_0051C750.cpp --va 0x0051C750 --bin pc --match 'sub_0051C750'
// bin: pc
// va: 0x0051C750
// unit: byte twin of xb 0x00113560 (sub_00113560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051C750 (0x00113560, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_0051C750
{
public:
    int sub_0051C750();
};

int Class_0051C750::sub_0051C750()
{
    int r_ecx;

    r_ecx = (int)this;
    if (!(*(int*)(r_ecx + 120) & 1)) {
        return 0;
    }
    return sub_00443A00(*(int*)(r_ecx + 128));
}
