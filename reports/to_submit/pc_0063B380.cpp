// verify: python portal/verify.py reports/to_submit/pc_0063B380.cpp --va 0x0063B380 --bin pc --match '??1CubeVan@'
// bin: pc
// va: 0x0063B380
// what: CubeVan destructor: puts back its vtable, then the WheeledVehicleObject base destructor (0x006329A0) runs.
// unit: the game's class CubeVan (vtable 0x007647FC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class WheeledVehicleObject
{
public:
    virtual ~WheeledVehicleObject();
};
class CubeVan : public WheeledVehicleObject
{
public:
    virtual ~CubeVan();
};

CubeVan::~CubeVan()
{
}
