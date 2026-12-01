// verify: python portal/verify.py reports/to_submit/pc_00464000.cpp --va 0x00464000 --bin pc --match sub_00464000
// bin: pc
// va: 0x00464000
// what: Returns the draw distance for a box (six floats by value): hands the box on to 0x46F7A0.
// unit: draw distance setting (DrawDistance in the game's settings file); PC only so far, written from the PC bytes
// tool: claude-fable-5-2

// A box: its lowest and highest corner (six floats, passed by value).
struct Class_004202D0
{
    void sub_004202D0(struct Class_004202D0_Sphere* out) const;   // the sphere around it
    float m_Field00, m_Field04, m_Field08;   // lowest corner
    float m_Field0C, m_Field10, m_Field14;   // highest corner
};

// Centre and radius.
struct Class_004202D0_Sphere
{
    float m_Field00, m_Field04, m_Field08;
    float m_Field0C;   // radius
};

extern "C" float __cdecl sub_0046F7A0(Class_004202D0 box);

float __cdecl sub_00464000(Class_004202D0 box)
{
    return sub_0046F7A0(box);
}
