// verify: python portal/verify.py reports/to_submit/pc_0056A950.cpp --va 0x0056A950 --bin pc --match 'sub_0056A950'
// bin: pc
// va: 0x0056A950
// unit: byte twin of xb 0x0015C850 (sub_0015C850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

// Same machine code as sub_0015C840 (0x0015C840), which was matched first;
// its addresses and names were swapped for this function's.

struct GenericCharacterCamera
{
    void sub_005636A0();
};

void __cdecl sub_0056A950(GenericCharacterCamera* camera)
{
    if (camera) {
        camera->sub_005636A0();
    }
}
