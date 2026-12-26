/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Unk1;

typedef struct {
    u8 unk_00[0x70];
    s8 unk_70;
} Obj;

M2C_UNK func_020cf134(void *);                      /* extern */
extern void *data_02159e70;

void func_02108ba0(Obj *arg0) {
    if (arg0->unk_70 == 0) {
        func_020cf134((u8 *) arg0 + 0x74);
    }
    ((Unk1 *) data_02159e70)->unk_4868 = 1;
}
