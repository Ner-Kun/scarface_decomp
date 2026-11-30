// verify: python portal/verify.py reports/to_submit/xb_002A7030.cpp --va 0x002A7030 --bin xb --match 'sub_002A7030@Class_002A7030'
// bin: xb
// va: 0x002A7030
// what: Constructor: runs the base constructor (0x273350), sets the vtable and clears the values at +0x34, +0x38, +0x3C, +0x44 and +0x48.
// unit: twin of 0x00258100 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003DA254[];   // this class's vtable

// Two values cleared together (a member with its own inline set-up).
struct Pair_002A7030
{
    void Clear()
    {
        m_Field00 = 0;
        m_Field04 = 0;
    }
    int m_Field00;
    int m_Field04;
};

class Class_002A7030
{
public:
    Class_002A7030* sub_002A7030();
    void sub_00273350();         // the base class constructor
    int m_Field00;               // +0x00
    char m_pad04[0x30];
    int m_Field34;               // +0x34
    Pair_002A7030 m_Field38;     // +0x38
    int m_Field40;               // +0x40
    Pair_002A7030 m_Field44;     // +0x44
};

Class_002A7030* Class_002A7030::sub_002A7030()
{
    sub_00273350();
    m_Field34 = 0;
    m_Field00 = (int)DAT_003DA254;
    m_Field38.Clear();
    m_Field44.Clear();
    return this;
}
