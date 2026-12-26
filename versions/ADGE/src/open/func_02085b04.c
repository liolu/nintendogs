#include "m2c.h"

typedef struct {
    void *unk_00;
} Unk1;

typedef struct {
    void *unk_00;
    s32 unk_04;
} Obj;
void *func_02085b04(Obj *arg0) {
    Unk1 *node;
    void *result;

    result = NULL;
    node   = (Unk1 *) (arg0->unk_00);
    if (node != NULL) {
        result                      = node;
        arg0->unk_00 = node->unk_00;
        if (arg0->unk_00 != NULL) {
            M2C_FIELD(node->unk_00, void **, 4) = NULL;
        }
        arg0->unk_04 = arg0->unk_04 - 1;
    }
    return result;
}
