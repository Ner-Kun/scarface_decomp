// verify: python portal/verify.py reports/to_submit/pc_005733B0.cpp --va 0x005733B0 --bin pc --match 'sub_005733B0'
// bin: pc
// va: 0x005733B0
// unit: byte twin of xb 0x00164E10 (sub_00164E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005733B0 (0x00164E10, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    int sub_004046F0(int);
};

extern "C" int __cdecl sub_00449340(int);

class Class_005733B0
{
public:
    int sub_005733B0(int a1);
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

int Class_005733B0::sub_005733B0(int a1)
{
    return sub_00449340(m_Field1AC->sub_004046F0(a1));
}
