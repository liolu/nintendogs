#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
    void *unk_0c;
} Obj;

void func_0208f304(Unk1 *arg0, Obj *arg1) {
    void *temp_r2;

    M2C_FIELD(arg1->unk_08, void **, 0xC) = (void *) arg1->unk_0c;
    M2C_FIELD(arg1->unk_0c, void **, 8)   = (void *) arg1->unk_08;
    if (arg1 != arg0->unk_10) {
        return;
    }
    temp_r2 = arg1->unk_0c;
    if (temp_r2 == arg1) {
        arg0->unk_10 = NULL;
        return;
    }
    arg0->unk_10 = temp_r2;
}
