// verify: python portal/verify.py reports/to_submit/xb_00076850.cpp --va 0x00076850 --bin xb --match 'sub_00076850@Class_00076850'
// bin: xb
// va: 0x00076850
// what: Returns the address of the entry this 16-bit index names (base at 0x480AE4, entry size at 0x480AE0); 0 for the index 0xFFFF.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int DAT_00480AE0;     // the size of one entry
extern "C" int DAT_00480AE4;     // the address of the first entry

class Class_00076850
{
public:
    int sub_00076850();
    unsigned short m_Field00;    // +0x00
};

int Class_00076850::sub_00076850()
{
    unsigned short index = m_Field00;
    if (index == 0xFFFF) {
        return 0;
    }
    return DAT_00480AE4 + index * DAT_00480AE0;
}
