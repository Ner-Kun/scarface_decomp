// verify: python portal/verify.py reports/to_submit/pc_00484E30.cpp --va 0x00484E30 --bin pc --match '??1SaveGameController@'
// bin: pc
// va: 0x00484E30
// what: Destructor of SaveGameController: runs the destructor of the member at +0x84 (0x005E1BB0), then that of its base ScriptObject.
// unit: SaveGameController::~SaveGameController; the class names are the game's own type information (vtable 0x00739304)
// tool: claude-fable-5-2

// The member at +0x84: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00484E30_Part84
{
    ~Class_00484E30_Part84();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class SaveGameController : public ::ScriptObject
{
public:
    virtual ~SaveGameController();
    char m_pad04[0x80];
    ::Class_00484E30_Part84 m_Field84;      // +0x84
};

SaveGameController::~SaveGameController()
{
}
