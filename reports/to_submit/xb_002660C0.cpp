// bin: xb
// va: 0x002660C0
// what: Picks up to four switched-on lights of the given kind: fills the four slots with -1, then stores the numbers of the first matching lights in order.
// tool: Claude Opus 5.5 (from the bytes and the examiner's notes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

// What the context keeps for one light (0x7C bytes); only the fields used here.
struct LightRecord
{
    char m_pad00[0x70];
    int kind;          // +0x70
    unsigned long colour; // +0x74
    bool enabled;      // +0x78
    char m_pad79[3];
};

struct LightState
{
    int m_Field00;
    LightRecord lights[8]; // +0x04
};

class d3dContext
{
public:
    virtual void vfunc_00();
    void sub_002660C0(int* pick, int kind);
    char m_pad004[0x150];
    LightState* m_Lights; // +0x154
};

void d3dContext::sub_002660C0(int* pick, int kind)
{
    unsigned int count = 0;
    pick[0] = -1;
    pick[1] = -1;
    pick[2] = -1;
    pick[3] = -1;
    for (int i = 0; i < 8 && count < 4; i++)
    {
        LightRecord* l = &m_Lights->lights[i];
        if (l->enabled && l->kind == kind)
        {
            pick[count++] = i;
        }
    }
}

}
