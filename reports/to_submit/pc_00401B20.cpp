// verify: python portal/verify.py reports/to_submit/pc_00401B20.cpp --va 0x00401B20 --bin pc --match 'sub_00401B20'
// bin: pc
// va: 0x00401B20
// unit: byte twin of xb 0x000CF2A0 (sub_000CF2A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401B20 (0x000CF2A0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0040ACC0();
};

class Class_00401B20
{
public:
    int sub_00401B20();
};

int Class_00401B20::sub_00401B20()
{
    int r_eax, t1;

    r_eax = (int)this;
    t1 = *(int*)(r_eax + 376);
    if (*(int*)(r_eax + 376)) {
        return ((Object*)t1)->sub_0040ACC0();
    }
    r_eax += 84;
    return r_eax;
}
