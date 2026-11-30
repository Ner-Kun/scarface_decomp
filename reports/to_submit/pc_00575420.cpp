// verify: python portal/verify.py reports/to_submit/pc_00575420.cpp --va 0x00575420 --bin pc --match 'sub_00575420'
// bin: pc
// va: 0x00575420
// unit: byte twin of xb 0x00166B70 (sub_00166B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00575420 (0x00166B70, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2AC
{
    bool sub_0058DBC0(int, int, int);
    bool sub_0058E560(int);
};

class Class_00575420
{
public:
    bool sub_00575420(int a1, int a2, int a3);
    char m_pad00[0x2AC];
    Field2AC m_Field2AC; // +0x2AC
};

bool Class_00575420::sub_00575420(int a1, int a2, int a3)
{
    if (m_Field2AC.sub_0058DBC0((int)(&a1), a2, a3)) {
        return m_Field2AC.sub_0058E560(a1);
    }
    return false;
}
