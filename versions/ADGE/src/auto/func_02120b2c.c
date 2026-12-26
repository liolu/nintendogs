/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48b4];
    s16 unk_48b4;
    s16 unk_48b6;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;

s32 func_01ffdb08(s16);                             /* extern */
s32 func_0202816c();                                /* extern */
s32 func_020cbbe8(s32, u16, M2C_UNK);               /* extern */
void *func_020e8384(s16, s16);                      /* extern */
extern void *data_02159e30;
extern void *data_02159e70;
extern void *data_0215a04c;

s32 func_02120b2c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {                                 /* irregular */
        case 0x30002:
            if (func_01ffdb08(((Obj *) data_0215a04c)->unk_0e) != 0) {
                var_r4 = func_0202816c() + 0x78;
            }
            break;
        case 0x30006:
            var_r4 = func_020cbbe8(
                ((Unk1 *) data_02159e30)->unk_10,
                M2C_FIELD(func_020e8384(((Unk2 *) data_02159e70)->unk_48b4, ((Unk2 *) data_02159e70)->unk_48b6),
                          u16 *, 6),
                0);
            break;
    }
    return var_r4;
}
