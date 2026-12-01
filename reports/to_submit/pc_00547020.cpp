// verify: python portal/verify.py reports/to_submit/pc_00547020.cpp --va 0x00547020 --bin pc --match 'vfunc_01@Wait_AnimationPriority@AICommandWaits@@|vfunc_01@Wait_AnimationPriority@AICommandWaits@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00547020
// what: Returns true if sub_00163D50() on the second argument is at least the threshold at +0x0C.
// how: twin
// unit: same source as xb 0x001382D0 (AICommandWaits::Wait_AnimationPriority::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Target_00547020
{
    unsigned int sub_00572250();
};

namespace AICommandWaits {

class Wait_AnimationPriority
{
public:
    virtual void vfunc_00();
    virtual bool vfunc_01(int a1, Target_00547020* target);
    char m_pad04[0x8];
    unsigned int m_Field0C; // +0x0C
};

bool Wait_AnimationPriority::vfunc_01(int, Target_00547020* target)
{
    return target->sub_00572250() >= m_Field0C;
}

}
