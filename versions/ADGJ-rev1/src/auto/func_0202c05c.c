/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_0202c37c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x6c];
    u32 unk_6c;
} Unk3;

typedef struct {
    u8 pad_0[0xc];
    s8 unk_0c;
} Unk2;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x67];
    s16 unk_f0;
    u16 unk_f2;
    u8 pad_f4[0x2c];
    u16 unk_120;
} Unk1;

typedef struct {
    u8 pad_0[0xf0];
    s16 unk_f0;
} Obj;

extern u64 func_021060d4(void);
extern void func_02105dc4(u32, s16);
extern u8 *func_0210634c(void);

static inline u32 InRange(u8 *p) {
    u32 r = 0;
    s32 v = ((Obj *) p)->unk_f0;
    if (v > 12 && v < 111) {
        r = 1;
    }
    return r;
}

s32 func_0202c05c(u8 *param_1, u32 param_2) {
    s32 iVar4;
    s32 ok;
    s8 cVar1;

    if (((Unk1 *) param_1)->unk_120 != 0) {
        return 0;
    }
    iVar4 = ((Unk1 *) param_1)->unk_f0;
    switch (iVar4) {
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
        case 11:
            break;
        case 111:
            return 0;
        default:
            goto dflt;
    }
    cVar1 = ((Unk1 *) param_1)->unk_88;
    ok    = 1;
    if (cVar1 != (s32) func_021060d4()) {
        if (cVar1 != ((Unk2 *) data_0214b484)->unk_0c) {
            ok = 0;
        }
    }
    if (ok == 0) {
        goto fin;
    }
    switch (param_2) {
        case 0:
        case 3:
        default:
            func_02105dc4(5, cVar1);
            goto after;
        case 1:
            func_02105dc4(7, cVar1);
            goto after;
        case 2:
            func_02105dc4(9, cVar1);
            goto after;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_02105dc4(11, cVar1);
            break;
    }
after:
    if (((Unk1 *) param_1)->unk_88 == ((Unk2 *) data_0214b484)->unk_0c) {
        u8 *q                = func_0210634c() + 0x88;
        ((Unk3 *) q)->unk_6c = 1;
    } else {
        u8 *q                = func_0210634c() + 0x88;
        ((Unk3 *) q)->unk_6c = 0;
    }
fin:
    return 0;
dflt:
    if (InRange(param_1) != 0) {
        return 0;
    }
    param_1[0xbe]               = 0;
    ((Unk1 *) param_1)->unk_120 = 0;
    ((Unk1 *) param_1)->unk_f0  = 111;
    param_1[0xc4]               = 0;
    param_1[0xc5]               = 0;
    return 0;
}
