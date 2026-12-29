/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
    u8 unk_00[0x14f];
    u16 unk_152;
    u8 unk_154[0x890];
    u8 *unk_9e8;
} Obj;

extern void func_02026bb4(u8 *p);
extern void func_02025a88(u8 *p);
extern void func_0202814c(u8 *p);
extern void func_020e93a8(u32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov003_02168de4(u8 *param_1) {
    s32 iVar1;
    u32 r4;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0x151;
    SwapByte(1, (u8 *) (param_1 + 0xb1));
    func_02026bb4(param_1);
    func_02025a88(param_1);
    iVar1 = ((Unk1 *) data_02153720)->unk_7a;
    if (iVar1 < 0 || ((Unk2 *) data_02156080)->unk_20 <= iVar1) {
        r4 = 0;
    } else {
        r4 = *(u32 *) (data_02156080 + iVar1 * 4 + 4);
    }
    if (r4 != 0) {
        v              = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = v;
        func_0202814c(param_1);
        *(u16 *) (((Obj *) param_1)->unk_9e8 + 0x70) = (u16) ((u32) (u16) v * 20 >> 16) + 117;
        func_020e93a8(r4);
    }
}
