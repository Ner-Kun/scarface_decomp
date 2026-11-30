// verify: python portal/verify.py reports/to_submit/pc_0040B3F0.cpp --va 0x0040B3F0 --bin pc --match 'sub_0040B3F0'
// bin: pc
// va: 0x0040B3F0
// what: Deletes the object the global 0x4875FC points to (torn down by 0x2A9290, then freed); nothing when there is none.
// how: twin
// unit: byte twin of xb 0x000D8AC0 (xb_000D8AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_0043CE70(void* p);   // frees memory

class Class_005E1BB0
{
public:
    void sub_005E1BB0();         // the destructor body
    // What `delete` does for this class, kept inline.
    void Delete()
    {
        sub_005E1BB0();
        sub_0043CE70(this);
    }
};

extern "C" Class_005E1BB0* DAT_007FD2F4;

void __cdecl sub_0040B3F0(void)
{
    if (DAT_007FD2F4) {
        DAT_007FD2F4->Delete();
    }
}
