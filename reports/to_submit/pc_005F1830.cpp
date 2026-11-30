// verify: python portal/verify.py reports/to_submit/pc_005F1830.cpp --va 0x005F1830 --bin pc --match 'vfunc_01@TapeMixTape@'
// bin: pc
// va: 0x005F1830
// what: TapeMixTape: for an index below 12, with the track library (handle 0x48F50C) present, returns its slot 1 (at +0x40) for the 16-bit id at +0x04[index]; else 0.
// how: twin
// unit: byte twin of xb 0x001D82C0 (xb_001D82C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

int TapeMixTape::vfunc_01(unsigned int index)
{
    if (index < 12 && DAT_0082B9C8.Get()) {
        return DAT_0082B9C8.Get()->m_Field40.vfunc_01(m_Tracks[index]);
    }
    return 0;
}
