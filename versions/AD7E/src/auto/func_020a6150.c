/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 *unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_020a6150(Obj *arg0) {
    s32 *temp_r1;

    temp_r1 = arg0->unk_00;
    if (temp_r1 != NULL) {
        arg0->unk_08 = (s32) (*temp_r1 - 1);
    } else {
        arg0->unk_08 = 0;
    }
    arg0->unk_04 = 0;
}
