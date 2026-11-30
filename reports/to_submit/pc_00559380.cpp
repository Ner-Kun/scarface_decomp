// verify: python portal/verify.py reports/to_submit/pc_00559380.cpp --va 0x00559380 --bin pc --match 'vfunc_29@VehicleAITask@@|vfunc_29@VehicleAITask@'
// bin: pc
// va: 0x00559380
// unit: byte twin of xb 0x0014A630 (VehicleAITask::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as VehicleAITask::vfunc_27 (Proto 0x0012DC60), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleAITask::vfunc_29 (Proto 0x0014A630, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class VehicleAITask
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual int vfunc_29(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int VehicleAITask::vfunc_29(int a1)
{
    int r_eax;

    r_eax = a1;
    m_Field24 = 0;
    m_Field20 = 0;
    if (a1) {
        r_eax = *(int*)(r_eax + 16);
        m_Field24 = r_eax;
    }
    return r_eax;
}
