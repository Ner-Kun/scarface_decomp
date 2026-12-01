// verify: python portal/verify.py reports/to_submit/pc_005F1880.cpp --va 0x005F1880 --bin pc --match 'vfunc_02@TapeMixTape@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F1880
// what: TapeMixTape: the index (0..11) of the 16-bit id at +0x04 whose track (library handle 0x48F50C, slot 1 at +0x40) equals the argument; -1 when none or no library.
// how: twin
// unit: same source as xb 0x001D8310 (xb_001D8310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00098BB0_Base40
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int id);
};

class Class_00098BB0_Object
{
public:
    char m_pad00[0x40];
    Class_00098BB0_Base40 m_Field40;   // +0x40
};

// A handle to the track library: the object is looked up from the id each time.
class Class_004BF5D0
{
public:
    Class_00098BB0_Object* sub_004BF5D0(int id);
    Class_00098BB0_Object* Get() { return sub_004BF5D0(m_Field04); }
    int m_Field00;
    int m_Field04;
};

extern "C" Class_004BF5D0 DAT_0082B9C8;

class TapeMixTape
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(unsigned int index);
    virtual int vfunc_02(int track);
    short m_Tracks[12];   // +0x04
};

int TapeMixTape::vfunc_02(int track)
{
    int result = -1;
    if (DAT_0082B9C8.Get()) {
        if (track) {
            for (unsigned int i = 0; i < 12; i++) {
                if (track == DAT_0082B9C8.Get()->m_Field40.vfunc_01(m_Tracks[i])) {
                    result = i;
                    break;
                }
            }
        }
    }
    return result;
}
