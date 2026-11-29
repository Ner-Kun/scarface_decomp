// bin: xb
// va: 0x000D81F0
// what: Returns 1 when the global 0x48A9D8 is set and equals the field at +0x50 of the object at +0x08; otherwise 0.
// unit: twin of 0x001C69E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0048A9D8;

struct Class_000D81F0_Object
{
    char m_pad00[0x50];
    int m_Field50;               // +0x50
};

class Class_000D81F0
{
public:
    int sub_000D81F0();
    char m_pad00[0x08];
    Class_000D81F0_Object* m_Field08;   // +0x08
};

int Class_000D81F0::sub_000D81F0()
{
    if (DAT_0048A9D8 && m_Field08->m_Field50 == DAT_0048A9D8) {
        return 1;
    }
    return 0;
}
