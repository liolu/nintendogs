/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d1ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x894];
    u8 *unk_9e8;
} Obj;

extern void func_02026c7c(u8 *p);
extern void func_02025b50(u8 *p);
extern void func_020281f4(u8 *p);
extern void func_020fbe64(u32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov004_0216d10c(u8 *param_1) {
    s32 iVar1;
    u32 r4;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0x152;
    SwapByte(1, (u8 *) (param_1 + 152));
    func_02026c7c(param_1);
    func_02025b50(param_1);
    iVar1 = ((Unk1 *) data_02159b2c)->unk_7a;
    if (iVar1 < 0 || ((Unk2 *) data_02159b50)->unk_20 <= iVar1) {
        r4 = 0;
    } else {
        r4 = *(u32 *) (data_02159b50 + iVar1 * 4 + 4);
    }
    if (r4 != 0) {
        v              = *data_0214fc88 * 0x10dcd + 1;
        *data_0214fc88 = v;
        func_020281f4(param_1);
        *(u16 *) (((Obj *) param_1)->unk_9e8 + 0x70) = (u16) ((u32) (u16) v * 20 >> 16) + 117;
        func_020fbe64(r4);
    }
}
