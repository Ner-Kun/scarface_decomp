// verify: python portal/verify.py reports/to_submit/pc_0066A130.cpp --va 0x0066A130 --bin pc --match 'sub_0066A130'
// bin: pc
// va: 0x0066A130
// unit: byte twin of xb 0x000DC610 (sub_000DC610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// sub_0066A130 (0x000DC610, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0066A130
{
public:
    float sub_0066A130();
    float m_Field00; // +0x00
};

float Class_0066A130::sub_0066A130()
{
    return m_Field00;
}
