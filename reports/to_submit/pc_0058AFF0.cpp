// verify: python portal/verify.py reports/to_submit/pc_0058AFF0.cpp --va 0x0058AFF0 --bin pc --match '??1SniperState'
// bin: pc
// va: 0x0058AFF0
// what: Destructor of SniperState: calls its own function 0x0058AD50, then the destructor of its base GameSetObject.
// unit: SniperState::~SniperState; the class names are the game's own type information (vtable 0x00749A64)
// tool: claude-fable-5-2

class GameSetObject
{
public:
    virtual ~GameSetObject();        // 0x00442C20
};

class SniperState : public ::GameSetObject
{
public:
    virtual ~SniperState();
    void sub_0058AD50();
};

SniperState::~SniperState()
{
    sub_0058AD50();
}
