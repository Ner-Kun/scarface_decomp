// verify: python portal/verify.py reports/to_submit/pc_005DF380.cpp --va 0x005DF380 --bin pc --match '??1MissionGroup@'
// bin: pc
// va: 0x005DF380
// what: MissionGroup destructor: puts back its vtable, then the GameGroup base destructor (0x00441B90) runs.
// unit: the game's class MissionGroup (vtable 0x0075722C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameGroup
{
public:
    virtual ~GameGroup();
};
class MissionGroup : public GameGroup
{
public:
    virtual ~MissionGroup();
};

MissionGroup::~MissionGroup()
{
}
