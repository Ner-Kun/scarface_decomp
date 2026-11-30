// verify: python portal/verify.py reports/to_submit/pc_005F0D10.cpp --va 0x005F0D10 --bin pc --match 'vfunc_01@TapeTrackLibrary@@|vfunc_01@TapeTrackLibrary@'
// bin: pc
// va: 0x005F0D10
// what: Returns the 32-bit element at the signed 16-bit index from the array pointer at -0x10.
// how: twin
// unit: byte twin of xb 0x001D7940 (TapeTrackLibrary::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class TapeTrackLibrary
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(short index);
};

int TapeTrackLibrary::vfunc_01(short index)
{
    return (*(int**)((char*)this - 0x10))[index];
}
