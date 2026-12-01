// verify: python portal/verify.py reports/to_submit/pc_006EB050.cpp --va 0x006EB050 --bin pc --match 'sub_006EB050' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006EB050
// what: Reads from a stream: opens it first if an open is pending, then reads one of two ways depending on its mode.
// how: twin
// unit: same source as xb 0x00240570 (sub_00240570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5; decomp.me preset 266: same instructions, only the member call symbols differ) (the xb match), carried over by port_twins.py

class Device_006EB050
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual bool IsReady(); // +0x60
};

class Stream_006EB050
{
public:
    bool sub_006EB050(int a, int b, int c, int d);
    void sub_006EA9E0();
    void sub_006EABA0();
    bool sub_006EAB10(int a, int b, int c, int d);
    bool sub_006EACB0(int a, int b, int c, int d);

    char m_pad00[8];
    Device_006EB050* m_Device; // +0x08
    bool m_Open;               // +0x0C
    char m_pad0D;
    bool m_Mode;               // +0x0E
    char m_pad0F;
    bool m_Pending;            // +0x10
};

bool Stream_006EB050::sub_006EB050(int a, int b, int c, int d)
{
    if (m_Pending)
    {
        m_Pending = false;
        if (!m_Device->IsReady())
        {
            sub_006EA9E0();
        }
        if (m_Device->IsReady())
        {
            m_Open = true;
            sub_006EABA0();
        }
        else
        {
            m_Open = false;
        }
    }
    if (!m_Open)
    {
        return false;
    }
    if (!m_Mode)
    {
        return sub_006EAB10(a, b, c, d);
    }
    return sub_006EACB0(a, b, c, d);
}
