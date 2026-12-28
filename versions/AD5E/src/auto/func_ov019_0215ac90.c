/* compiler: 1.2/b56 */
/* func_ov019_0215cbf0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u16 unk_1c;
    u16 unk_1e;
    s16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    u8 unk_2a[0x2];
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5c;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
    u32 unk_6c;
    u32 unk_70;
    u32 unk_74;
    u32 unk_78;
    u32 unk_7c;
    u32 unk_80;
    u32 unk_84;
    u32 unk_88;
    u8 unk_8c[0x30];
    u16 unk_bc;
    u16 unk_be;
    u16 unk_c0;
} Obj;

u8 *func_020038a8(u32 *p, s32 size);
void func_020ca530(u8 *p, s32 v);
void func_020ca4b0(u8 *p, void *fn);
void func_ov019_0215a0c0(void);

u8 *func_ov019_0215ac90(u32 *param_1, u16 param_2) {
    Obj *puVar2;

    puVar2 = (Obj *) func_020038a8(param_1, 196);
    if ((u8 *) puVar2 != 0) {
        func_020ca530((u8 *) puVar2, 255);
        puVar2->unk_1c = param_2;
        puVar2->unk_1e = 0;
        puVar2->unk_20 = -1;
        puVar2->unk_22 = param_2;
        puVar2->unk_24 = param_2;
        puVar2->unk_26 = 0xe;
        puVar2->unk_28 = 0;
        puVar2->unk_2c = 0;
        puVar2->unk_30 = 0;
        puVar2->unk_34 = 0;
        puVar2->unk_38 = 0;
        puVar2->unk_3c = 0;
        puVar2->unk_40 = 0;
        puVar2->unk_44 = 0;
        puVar2->unk_48 = 0;
        puVar2->unk_4c = 0;
        puVar2->unk_50 = 0;
        puVar2->unk_54 = 0;
        puVar2->unk_58 = 0;
        puVar2->unk_5c = 0;
        puVar2->unk_60 = 0;
        puVar2->unk_64 = 0;
        puVar2->unk_68 = 0;
        puVar2->unk_6c = 0;
        puVar2->unk_70 = 0;
        puVar2->unk_74 = 0;
        puVar2->unk_78 = 0;
        puVar2->unk_7c = 0;
        puVar2->unk_80 = 0;
        puVar2->unk_84 = 0;
        puVar2->unk_88 = 0;
        puVar2->unk_bc = 0;
        puVar2->unk_be = 0;
        puVar2->unk_c0 = 0;
        func_020ca4b0((u8 *) puVar2, (void *) func_ov019_0215a0c0);
    }
    return (u8 *) puVar2;
}
