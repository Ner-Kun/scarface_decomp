// verify: python portal/verify.py reports/to_submit/pc_00609970.cpp --va 0x00609970 --bin pc --match 'sub_00609970'
// bin: pc
// va: 0x00609970
// unit: byte twin of xb 0x001EEED0 (sub_001EEED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00609970 (0x001EEED0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004AD0E0();
};

class Class_00609970
{
public:
    int sub_00609970();
};

int Class_00609970::sub_00609970()
{
    int r_eax, t1;

    r_eax = (int)this;
    t1 = *(int*)(r_eax + 200);
    if (*(int*)(r_eax + 200)) {
        return ((Object*)t1)->sub_004AD0E0();
    }
    r_eax = *(short*)(r_eax + 212);
    return r_eax;
}
