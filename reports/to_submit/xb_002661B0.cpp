// bin: xb
// va: 0x002661B0
// what: Gets one of the context's extensions by id (seventeen ids, each a member from +0x4F4 to +0x538); any other id goes to the base context.
// tool: Claude Opus 5.5 (from the bytes and the examiner's slot roles)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class pddiExtension;

class pddiBaseContext
{
public:
    virtual void vfunc_00();
    pddiExtension* sub_0029E5A0(unsigned int id); // the base context's get extension (its slot 101)
};

class d3dContext : public pddiBaseContext
{
public:
    virtual pddiExtension* vfunc_101(unsigned int id);
    char m_pad004[0x4F0];
    pddiExtension* m_Field4F4; // +0x4F4
    pddiExtension* m_Field4F8; // +0x4F8
    pddiExtension* m_Field4FC; // +0x4FC
    pddiExtension* m_Field500; // +0x500
    pddiExtension* m_Field504; // +0x504
    pddiExtension* m_Field508; // +0x508
    pddiExtension* m_Field50C; // +0x50C
    pddiExtension* m_Field510; // +0x510
    pddiExtension* m_Field514; // +0x514
    pddiExtension* m_Field518; // +0x518
    pddiExtension* m_Field51C; // +0x51C
    pddiExtension* m_Field520; // +0x520
    pddiExtension* m_Field524; // +0x524
    pddiExtension* m_Field528; // +0x528
    pddiExtension* m_Field52C; // +0x52C
    pddiExtension* m_Field530; // +0x530
    pddiExtension* m_Field534; // +0x534
    pddiExtension* m_Field538; // +0x538
};

pddiExtension* d3dContext::vfunc_101(unsigned int id)
{
    switch (id)
    {
    case 0x101:
        return m_Field4F4;
    case 0x102:
        return m_Field504;
    case 0x106:
        return m_Field50C;
    case 0x103:
        return m_Field510;
    case 0x104:
        return m_Field514;
    case 0x105:
        return m_Field518;
    case 0x107:
        return m_Field51C;
    case 0x108:
        return m_Field52C;
    case 0x10A:
        return m_Field538;
    case 0x200200:
        return m_Field520;
    case 0x500001:
        return m_Field4F8;
    case 0x400001:
        return m_Field524;
    case 0x200300:
        return m_Field528;
    case 0x500002:
        return m_Field508;
    default:
        return pddiBaseContext::sub_0029E5A0(id);
    case 0x500006:
        return m_Field534;
    case 0x500005:
        return m_Field500;
    case 0x500004:
        return m_Field4FC;
    }
}

}
