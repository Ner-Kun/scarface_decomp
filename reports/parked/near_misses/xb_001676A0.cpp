// bin: xb
// va: 0x001676A0
// what: Looks up the handle kept at +0x2AC (sub_0002AC90) and returns the result.
// unit: twin of 0x000704E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// A handle: one word, passed by value.
struct Handle_001676A0
{
    int m_Value;
};

extern "C" int __cdecl sub_0002AC90(Handle_001676A0 handle);

class Class_001676A0
{
public:
    int sub_001676A0();
    char m_pad00[0x2AC];
    Handle_001676A0 m_Field2AC;  // +0x2AC
};

int Class_001676A0::sub_001676A0()
{
    return sub_0002AC90(m_Field2AC);
}
