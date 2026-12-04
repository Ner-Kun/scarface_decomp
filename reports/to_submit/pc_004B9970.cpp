// verify: python portal/verify.py reports/to_submit/pc_004B9970.cpp --va 0x004B9970 --bin pc --match '??1VarietyFileBank@'
// bin: pc
// va: 0x004B9970
// what: VarietyFileBank destructor: puts back its vtable, then the GameGroup base destructor (0x00441B90) runs.
// unit: the game's class VarietyFileBank (vtable 0x0073BE84, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameGroup
{
public:
    virtual ~GameGroup();
};
class VarietyFileBank : public GameGroup
{
public:
    virtual ~VarietyFileBank();
};

VarietyFileBank::~VarietyFileBank()
{
}
