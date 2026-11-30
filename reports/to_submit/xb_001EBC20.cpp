// verify: python portal/verify.py reports/to_submit/xb_001EBC20.cpp --va 0x001EBC20 --bin xb --match 'SetCurrentObject@GameObjectMover@'
// bin: xb
// va: 0x001EBC20
// what: Sets the current object: when given one, hands it to 0x98B90 of the member at +0x28.
// unit: twin of 0x0020D380 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Member_00098B90
{
    void sub_00098B90(int object);
};

class GameObjectMover
{
public:
    void SetCurrentObject(int object);
    char m_pad00[0x28];
    Member_00098B90 m_Field28;   // +0x28
};

void GameObjectMover::SetCurrentObject(int object)
{
    if (object) {
        m_Field28.sub_00098B90(object);
    }
}
