/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02019260 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02021c7c(u8 *p);
extern void func_02020618(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02019250(u8 *param_1) {
    s32 iVar1;

    ((Obj *) param_1)->unk_152 = 0x16f;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02021c7c(param_1);
    func_02020618(param_1);
    iVar1 = ((Unk1 *) data_0215ca54)->unk_7a;
    if (iVar1 < 0 || ((Unk2 *) data_0215ca78)->unk_20 <= iVar1) {
        iVar1 = 0;
    } else {
        iVar1 = *(s32 *) (data_0215ca78 + iVar1 * 4 + 4);
    }
    if (iVar1 != 0) {
        if (((Obj *) param_1)->unk_88 == ((Unk3 *) iVar1)->unk_98) {
            ((Obj *) param_1)->unk_156 = 1;
        }
        return;
    }
}
