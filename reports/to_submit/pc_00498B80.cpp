// verify: python portal/verify.py reports/to_submit/pc_00498B80.cpp --va 0x00498B80 --bin pc --match 'sub_00498B80@Class_00498B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00498B80
// what: Returns the address of the entry this 16-bit index names (base at 0x480AE4, entry size at 0x480AE0); 0 for the index 0xFFFF.
// how: twin
// unit: same source as xb 0x00076850 (xb_00076850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int DAT_0081C6B8;     // the size of one entry
extern "C" int DAT_0081C6BC;     // the address of the first entry

class Class_00498B80
{
public:
    int sub_00498B80();
    unsigned short m_Field00;    // +0x00
};

int Class_00498B80::sub_00498B80()
{
    unsigned short index = m_Field00;
    if (index == 0xFFFF) {
        return 0;
    }
    return DAT_0081C6BC + index * DAT_0081C6B8;
}
