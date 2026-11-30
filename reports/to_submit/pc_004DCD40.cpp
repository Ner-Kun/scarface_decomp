// verify: python portal/verify.py reports/to_submit/pc_004DCD40.cpp --va 0x004DCD40 --bin pc --match 'sub_004DCD40'
// bin: pc
// va: 0x004DCD40
// what: Returns sub_00012180(m_Field00) if the pointer at +0x00 is non-null, otherwise false.
// how: twin
// unit: byte twin of xb 0x000B83A0 (sub_000B83A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004207F0(void* obj);

class Class_004DCD40
{
public:
    bool sub_004DCD40();
    void* m_Field00; // +0x00
};

bool Class_004DCD40::sub_004DCD40()
{
    bool result = false;
    void* p = m_Field00;
    if (p) {
        result = sub_004207F0(p);
    }
    return result;
}
