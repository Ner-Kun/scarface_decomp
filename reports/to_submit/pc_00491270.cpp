// bin: pc
// va: 0x00491270
// what: Builds a FloatBinaryExprNode script-compiler node in the memory it is given (nothing when given none): clears +0x04, stores the two values 0x00497B70 and 0x00497B80 return at +0x08 and +0x0C, and returns it.
// unit: placement new of FloatBinaryExprNode; the class names are the game's own type information (vtables 0x00739D90, 0x0073A0AC)
// tool: claude-fable-5-2

int __cdecl sub_00497B70();
int __cdecl sub_00497B80();

inline void* operator new(unsigned int size, void* place) { return place; }
void operator delete(void* object, void* place);     // does nothing in the game (0x005E1BB0)

struct StmtNode
{
    StmtNode()
    {
        m_Field04 = 0;
        m_Field08 = sub_00497B70();
        m_Field0C = sub_00497B80();
    }
    virtual void vfunc_00();
    int m_Field04;      // +0x04
    int m_Field08;      // +0x08
    int m_Field0C;      // +0x0C
};

struct ExprNode : public StmtNode
{
    virtual void vfunc_00();
};

struct BinaryExprNode : public ExprNode
{
    virtual void vfunc_00();
};

struct FloatBinaryExprNode : public BinaryExprNode
{
    virtual void vfunc_00();
};

FloatBinaryExprNode* __cdecl sub_00491270(void* place)
{
    return new (place) FloatBinaryExprNode;
}
