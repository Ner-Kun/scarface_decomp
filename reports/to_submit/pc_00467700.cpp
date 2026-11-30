// verify: python portal/verify.py reports/to_submit/pc_00467700.cpp --va 0x00467700 --bin pc --match 'sub_00467700'
// bin: pc
// va: 0x00467700
// unit: same source as xb 0x0004C3F0 (sub_0004C3F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0004C3D0 (0x0004C3D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00467700 (0x0004C3F0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0050E560(int);

class Class_00467700
{
public:
    int sub_00467700(int a1);
};

int Class_00467700::sub_00467700(int a1)
{
    return sub_0050E560(*(int*)((a1 << 4) + (int)this + 76));
}
