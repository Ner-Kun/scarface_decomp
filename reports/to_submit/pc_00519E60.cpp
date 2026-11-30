// verify: python portal/verify.py reports/to_submit/pc_00519E60.cpp --va 0x00519E60 --bin pc --match 'sub_00519E60@Class_00519E60'
// bin: pc
// va: 0x00519E60
// what: Passes its three arguments on to 0x110CE0 of the same object, with 1 as the fourth.
// how: twin
// unit: byte twin of xb 0x00110D70 (xb_00110D70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00519E60
{
public:
    void sub_00519E60(int a1, int a2, int a3);
    void sub_00519DD0(int a1, int a2, int a3, int a4);
};

void Class_00519E60::sub_00519E60(int a1, int a2, int a3)
{
    sub_00519DD0(a1, a2, a3, 1);
}
