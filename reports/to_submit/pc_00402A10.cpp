// verify: python portal/verify.py reports/to_submit/pc_00402A10.cpp --va 0x00402A10 --bin pc --match 'sub_00402A10@Class_00402A10'
// bin: pc
// va: 0x00402A10
// what: Copies the three-number value at +0x90 to +0x1A4.
// how: twin
// unit: byte twin of xb 0x000CFF00 (xb_000CFF00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

// Three numbers with a hand-written copy, one member at a time.
struct Vector_00402A10
{
    Vector_00402A10& operator=(const Vector_00402A10& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    float x;
    float y;
    float z;
};

class Class_00402A10
{
public:
    void sub_00402A10();
    char m_pad00[0x90];
    Vector_00402A10 m_Field90;   // +0x90
    char m_pad9C[0x108];
    Vector_00402A10 m_Field1A4;  // +0x1A4
};

void Class_00402A10::sub_00402A10()
{
    m_Field1A4 = m_Field90;
}
