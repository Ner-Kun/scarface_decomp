// verify: python portal/verify.py reports/to_submit/pc_005BE270.cpp --va 0x005BE270 --bin pc --match 'sub_005BE270'
// bin: pc
// va: 0x005BE270
// what: Calls sub_001BB290(2, 1, 0) and returns whether its byte result is non-zero.
// how: twin
// unit: byte twin of xb 0x001BB360 (sub_001BB360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_005BE270
{
public:
    unsigned char sub_005BE270();
    unsigned char sub_005BE190(int a1, int a2, int a3);
};

unsigned char Class_005BE270::sub_005BE270()
{
    return sub_005BE190(2, 1, 0) != 0;
}
