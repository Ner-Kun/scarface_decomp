// verify: python portal/verify.py reports/to_submit/pc_0051A1E0.cpp --va 0x0051A1E0 --bin pc --match 'sub_0051A1E0@Class_0051A1E0'
// bin: pc
// va: 0x0051A1E0
// what: Has 0x30430 of the same object work on its first argument, its second and the address of the second; returns the first.
// how: twin
// unit: byte twin of xb 0x001110D0 (xb_001110D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0051A1E0
{
public:
    int sub_0051A1E0(int a1, int a2);
    void sub_0044AA80(int a1, int a2, int* a3);
};

int Class_0051A1E0::sub_0051A1E0(int a1, int a2)
{
    sub_0044AA80(a1, a2, &a2);
    return a1;
}
