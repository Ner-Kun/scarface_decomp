// verify: python portal/verify.py reports/to_submit/pc_0056A340.cpp --va 0x0056A340 --bin pc --match 'sub_0056A340@Class_0056A340'
// bin: pc
// va: 0x0056A340
// what: Calls sub_0015C2E0 with its argument and the global at 0x42E6E8.
// how: twin
// unit: byte twin of xb 0x0015C340 (xb_0015C340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_007CE828;

class Class_0056A340
{
public:
    void sub_0056A340(int a1);
    void sub_0056A2E0(int a1, int a2);
};

void Class_0056A340::sub_0056A340(int a1)
{
    sub_0056A2E0(a1, DAT_007CE828);
}
