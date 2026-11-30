// verify: python portal/verify.py reports/to_submit/pc_0040E970.cpp --va 0x0040E970 --bin pc --match 'sub_0040E970'
// bin: pc
// va: 0x0040E970
// unit: byte twin of xb 0x000DC600 (sub_000DC600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000CA720 (Proto 0x000CA720), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0040E970 (Proto 0x000DC600, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040E970
{
public:
    float sub_0040E970();
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

float Class_0040E970::sub_0040E970()
{
    return *(float*)((int)this + ((m_Field20 + 3 + ((m_Field20 + 3) * 2)) * 4));
}
