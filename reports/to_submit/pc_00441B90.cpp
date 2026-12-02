// verify: python portal/verify.py reports/to_submit/pc_00441B90.cpp --va 0x00441B90 --bin pc --match '??1GameGroup'
// bin: pc
// va: 0x00441B90
// what: Destructor of GameGroup: calls its own function 0x00441B60, then the destructor of its base GameSet.
// unit: GameGroup::~GameGroup; the class names are the game's own type information (vtable 0x007366CC)
// tool: claude-fable-5-2

class GameSet
{
public:
    virtual ~GameSet();        // 0x004426E0
};

class GameGroup : public ::GameSet
{
public:
    virtual ~GameGroup();
    void sub_00441B60();
};

GameGroup::~GameGroup()
{
    sub_00441B60();
}
