// verify: python portal/verify.py reports/to_submit/pc_00603580.cpp --va 0x00603580 --bin pc --match 'sub_00603580'
// bin: pc
// va: 0x00603580
// what: Deletes the object the global 0x48F740 points to (shut down by 0x1E8B80, then freed) and clears the global; nothing when there is none.
// how: twin
// unit: byte twin of xb 0x001E9170 (xb_001E9170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_0043CE70(void* p);   // frees memory

class Class_006032E0
{
public:
    void sub_006032E0();         // the destructor body
    // What `delete` does for this class, kept inline.
    void Delete()
    {
        sub_006032E0();
        sub_0043CE70(this);
    }
};

extern "C" Class_006032E0* DAT_0082C020;

void __cdecl sub_00603580(void)
{
    if (DAT_0082C020) {
        DAT_0082C020->Delete();
        DAT_0082C020 = 0;
    }
}
