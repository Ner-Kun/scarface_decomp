// bin: xb
// va: 0x002662E0
// what: Says whether the context has an extension: true for eight ids (0x101..0x103, 0x106, 0x200200, 0x500001, 0x500002, 0x500004); any other id is asked of the base context.
// tool: Claude Opus 5.5 (from the bytes and the examiner's slot roles)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class pddiBaseContext
{
public:
    virtual void vfunc_00();
    bool sub_0029E5C0(unsigned int id); // the base context's verify extension (its slot 102)
};

class d3dContext : public pddiBaseContext
{
public:
    virtual bool vfunc_102(unsigned int id);
};

bool d3dContext::vfunc_102(unsigned int id)
{
    switch (id)
    {
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x106:
    case 0x200200:
    case 0x500001:
    case 0x500002:
    case 0x500004:
        return true;
    }
    return pddiBaseContext::sub_0029E5C0(id);
}

}
