// verify: python portal/verify.py reports/to_submit/pc_005F1CF0.cpp --va 0x005F1CF0 --bin pc --match '??1AddressSpawnObject@'
// bin: pc
// va: 0x005F1CF0
// what: AddressSpawnObject destructor: puts back its vtable, then the GenericSpawnObject base destructor (0x005FBE40) runs.
// unit: the game's class AddressSpawnObject (vtable 0x0075B4CC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GenericSpawnObject
{
public:
    virtual ~GenericSpawnObject();
};
class AddressSpawnObject : public GenericSpawnObject
{
public:
    virtual ~AddressSpawnObject();
};

AddressSpawnObject::~AddressSpawnObject()
{
}
