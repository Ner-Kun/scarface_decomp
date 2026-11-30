// verify: python portal/verify.py reports/to_submit/pc_0056A940.cpp --va 0x0056A940 --bin pc --match 'sub_0056A940'
// bin: pc
// va: 0x0056A940
// what: Script command GenericCharacterCamera::ReleaseTarget; calls sub_002A9290 if the camera pointer is non-null.
// how: twin
// unit: same source as xb 0x0015C840 (sub_0015C840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct GenericCharacterCamera
{
    void sub_005E1BB0();
};

void __cdecl sub_0056A940(GenericCharacterCamera* camera)
{
    if (camera) {
        camera->sub_005E1BB0();
    }
}
