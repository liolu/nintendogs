/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    void *unk_00;
    void *unk_04;
} Unk1;

typedef struct {
    void *unk_00;
    s32 unk_04;
} Obj;

void func_02085ad8(Obj *arg0, Unk1 *arg1) {
    void *temp_r2;

    temp_r2 = arg0->unk_00;
    if (temp_r2 == NULL) {
        arg0->unk_00 = arg1;
        arg1->unk_00 = NULL;
        arg1->unk_04 = (void *) arg1->unk_00;
    } else {
        arg1->unk_00                        = temp_r2;
        arg1->unk_04                        = NULL;
        M2C_FIELD(arg0->unk_00, void **, 4) = arg1;
        arg0->unk_00                        = arg1;
    }
    arg0->unk_04 = (s32) (arg0->unk_04 + 1);
}
