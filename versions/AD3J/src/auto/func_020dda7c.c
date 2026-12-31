/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
s32 func_02102ef8(s32, s32);
s32 func_020ecc28(s32, s32);
s32 func_01ffda04(s32);
s32 func_02031abc(s32);

s32 func_020dda7c(s32 arg0, s32 arg1) {
    s32 r = 0;

    switch (arg0) {
        case 0x30000:
            r = func_02102ef8(arg0, arg1);
            break;
        case 0x30002:
            if (arg1 != 0) {
                r = func_020ecc28(arg0, arg1);
            } else {
                r = func_02031abc(func_01ffda04(((Obj *) data_021554c8)->unk_11c)) + 0x78;
            }
            break;
        case 0x3000D: {
            s32 base = func_02031abc(func_01ffda04(((Obj *) data_021554c8)->unk_11c)) + 0x90;
            r        = ((Obj *) data_021554c8)->unk_11e * 0x3C + base;
            r += 0x12;
            break;
        }
    }
    return r;
}
