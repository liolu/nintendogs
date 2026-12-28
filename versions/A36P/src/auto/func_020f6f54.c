/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Unk1;

typedef struct {
    u8 unk_00[0x70];
    s8 unk_70;
} Obj;

M2C_UNK func_02094258(void *);                      /* extern */

void func_020f6f54(Obj *arg0) {
    if (arg0->unk_70 == 0) {
        func_02094258((u8 *) arg0 + 0x74);
    }
    ((Unk1 *) data_0215be48)->unk_4868 = 1;
}
