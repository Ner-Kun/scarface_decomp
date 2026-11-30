// verify: python portal/verify.py reports/to_submit/pc_004242F0.cpp --va 0x004242F0 --bin pc --match 'sub_004242F0@Class_004242F0'
// bin: pc
// va: 0x004242F0
// what: Hands its argument and the address of a local zero to 0x4D960 of the same object.
// how: twin
// unit: byte twin of xb 0x000160D0 (xb_000160D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004242F0
{
public:
    void sub_004242F0(int a1);
    void sub_00468D60(int a1, int* out);
};

void Class_004242F0::sub_004242F0(int a1)
{
    int value = 0;
    sub_00468D60(a1, &value);
}
