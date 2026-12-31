/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x112];
    s16 unk_112;
} Obj;
s32 func_01ffda04(s32);
s32 func_02031abc(s32);
s32 func_020ecc28(void);

s32 func_020dc0b8(s32 arg0) {
    s32 r = 0;

    switch (arg0) {
        case 0x30002:
            r = func_02031abc(func_01ffda04(((Obj *) data_021554c8)->unk_112)) + 0x78;
            break;
        case 0x3000D:
            r = func_020ecc28();
            break;
    }
    return r;
}
