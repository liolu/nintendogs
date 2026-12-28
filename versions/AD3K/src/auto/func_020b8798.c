/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48b8];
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

s32 func_01ffd77c(s16);                             /* extern */
s32 func_0202324c();                                /* extern */
s32 func_02091ae0(s32, u16, M2C_UNK);               /* extern */
void *func_02111680(s16, s16);                      /* extern */

s32 func_020b8798(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {                                 /* irregular */
        case 0x30002:
            if (func_01ffd77c(((Obj *) data_0215ca3c)->unk_0e) != 0) {
                var_r4 = func_0202324c() + 0x78;
            }
            break;
        case 0x30006:
            var_r4 = func_02091ae0(
                ((Unk1 *) data_0215c638)->unk_10,
                M2C_FIELD(func_02111680(((Unk2 *) data_0215ec98)->unk_48b4, ((Unk2 *) data_0215ec98)->unk_48b6), u16 *, 6), 0);
            break;
    }
    return var_r4;
}
