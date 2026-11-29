// bin: xb
// va: 0x000D8660
// what: Clears +0x150, then sets the member at +0x14C from the global 0x424EE0 through a short-lived wrapper (0x242DF0, 0x242D20, 0x2A9290).
// unit: twin of 0x000D8550 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00424EE0;

// A one-word wrapper made from a value and thrown away afterwards.
struct Wrapper_000D8660
{
    Wrapper_000D8660* sub_00242DF0(int value);   // sets it up
    void sub_002A9290();                         // tears it down
    int m_Value;
};

struct Member_000D8660
{
    void sub_00242D20(Wrapper_000D8660* from);
    int m_Value;
};

class Class_000D8660
{
public:
    void sub_000D8660();
    char m_pad00[0x14C];
    Member_000D8660 m_Field14C;  // +0x14C
    int m_Field150;              // +0x150
};

void Class_000D8660::sub_000D8660()
{
    Wrapper_000D8660 wrapper;
    m_Field150 = 0;
    m_Field14C.sub_00242D20(wrapper.sub_00242DF0(DAT_00424EE0));
    wrapper.sub_002A9290();
}
