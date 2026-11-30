// verify: python portal/verify.py reports/to_submit/xb_00033940.cpp --va 0x00033940 --bin xb --match 'vfunc_01@Path@'
// bin: xb
// va: 0x00033940
// what: Returns 1 when the kind byte at +0x14 is neither 0 nor 3 and the 16-bit count at +0x0C is at least 1; otherwise 0.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

class Path
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x08];
    short m_Field0C;             // +0x0C
    char m_pad0E[0x06];
    unsigned char m_Field14;     // +0x14
};

int Path::vfunc_01()
{
    if (m_Field14 != 0 && m_Field14 != 3 && m_Field0C >= 1) {
        return 1;
    }
    return 0;
}
