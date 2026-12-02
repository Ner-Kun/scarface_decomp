// verify: python portal/verify.py reports/to_submit/pc_00586A10.cpp --va 0x00586A10 --bin pc --match '??1RageState'
// bin: pc
// va: 0x00586A10
// what: Destructor of RageState: calls its own function 0x005867F0, then the destructor of its base GameSetObject.
// unit: RageState::~RageState; the class names are the game's own type information (vtable 0x00749634)
// tool: claude-fable-5-2

class GameSetObject
{
public:
    virtual ~GameSetObject();        // 0x00442C20
};

class RageState : public ::GameSetObject
{
public:
    virtual ~RageState();
    void sub_005867F0();
};

RageState::~RageState()
{
    sub_005867F0();
}
