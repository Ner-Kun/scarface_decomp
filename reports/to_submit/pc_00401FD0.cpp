// verify: python portal/verify.py reports/to_submit/pc_00401FD0.cpp --va 0x00401FD0 --bin pc --match 'sub_00401FD0@Class_00401FD0'
// bin: pc
// va: 0x00401FD0
// what: Asks the object at +0x178 (0xD8A00) and returns its answer; 1000 when there is none.
// how: twin
// unit: byte twin of xb 0x000CF640 (xb_000CF640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0040B1D0
{
public:
    int sub_0040B1D0();
};

class Class_00401FD0
{
public:
    int sub_00401FD0();
    char m_pad00[0x178];
    Class_0040B1D0* m_Field178;  // +0x178
};

int Class_00401FD0::sub_00401FD0()
{
    int result = 1000;
    Class_0040B1D0* p = m_Field178;
    if (p) {
        result = p->sub_0040B1D0();
    }
    return result;
}
