// verify: python portal/verify.py reports/to_submit/pc_00637370.cpp --va 0x00637370 --bin pc --match 'sub_00637370'
// bin: pc
// va: 0x00637370
// unit: byte twin of xb 0x00218050 (sub_00218050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00637370 (0x00218050, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00637370
{
public:
    int sub_00637370(int a1);
};

int Class_00637370::sub_00637370(int a1)
{
    return sub_00443A00(*(int*)((int)this + (a1 * 4) + 1572));
}
