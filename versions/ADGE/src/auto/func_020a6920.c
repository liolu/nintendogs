/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
    u8 unk_24[0x8];
    s16 unk_2c;
} Obj;

M2C_UNK func_020a6df8(s16);                         /* extern */
extern void *data_021555f8;

void func_020a6920(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return;
        case 3:
            ((Obj *) data_021555f8)->unk_2c = 0;
            return;
        case 1:
            func_020a6df8(((Obj *) data_021555f8)->unk_22);
            ((Obj *) data_021555f8)->unk_2c = 2;
            return;
    }
}
