// verify: python portal/verify.py reports/to_submit/xb_001D8310.cpp --va 0x001D8310 --bin xb --match 'vfunc_02@TapeMixTape@'
// bin: xb
// va: 0x001D8310
// what: TapeMixTape: the index (0..11) of the 16-bit id at +0x04 whose track (library handle 0x48F50C, slot 1 at +0x40) equals the argument; -1 when none or no library.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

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
class Class_00098BB0
{
public:
    Class_00098BB0_Object* sub_00098BB0(int id);
    Class_00098BB0_Object* Get() { return sub_00098BB0(m_Field04); }
    int m_Field00;
    int m_Field04;
};

extern "C" Class_00098BB0 DAT_0048F50C;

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
    if (DAT_0048F50C.Get()) {
        if (track) {
            for (unsigned int i = 0; i < 12; i++) {
                if (track == DAT_0048F50C.Get()->m_Field40.vfunc_01(m_Tracks[i])) {
                    result = i;
                    break;
                }
            }
        }
    }
    return result;
}
