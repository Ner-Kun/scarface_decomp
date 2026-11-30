// verify: python portal/verify.py reports/to_submit/pc_004C3450.cpp --va 0x004C3450 --bin pc --match 'sub_004C3450@Class_004C3450'
// bin: pc
// va: 0x004C3450
// what: Returns 1 when either of the one-bit flags 3 and 4 in the byte at +0x8A is set, otherwise 0.
// how: twin
// unit: byte twin of xb 0x0009CB60 (xb_0009CB60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004C3450
{
public:
    int sub_004C3450();
    char m_pad00[0x8A];
    unsigned char m_Flags0 : 3;  // +0x8A
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

int Class_004C3450::sub_004C3450()
{
    if (m_Flag3 || m_Flag4) {
        return 1;
    }
    return 0;
}
