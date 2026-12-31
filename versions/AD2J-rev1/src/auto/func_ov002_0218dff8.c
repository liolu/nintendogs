/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02192228 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0xb0];
    u8 unk_bc;
    u8 pad_bd[0x3d];
    s16 unk_fa;
    u8 pad_fc[0x38c];
    u32 unk_488;
    u8 pad_48c[0x20];
    s32 unk_4ac;
} Unk1;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
    u8 pad_96[0x62];
    s32 unk_f8;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u8 data_02153708[];
extern u8 *func_02035ff4(u8 *p);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, int v);
extern s32 func_020366bc(u8 *p, s32 *q);
extern s32 func_020280ec(u8 *p);
extern void func_0203e280(u8 *p, int a, int b);
extern void func_020266a0(u8 *p);
extern void func_02026b54(u8 *p);
extern s32 func_020286ec(u8 *p, int a, int b);
extern s32 func_02035454(u8 *p, u8 *q);
extern s32 func_0210bebc(u8 *p);
extern s32 func_02026c08(u8 *p, u8 *q);
extern void func_0202f960(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0203e2b8(u8 *p, int v);
extern s32 func_020360f0(u8 *p, u8 *q);
extern void func_ov002_02195f40(u8 *p);

void func_ov002_0218dff8(u8 *param_1) {
    s64 lVar1;
    s32 bVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    u8 *puVar8;

    iVar3 = (s32) func_02035ff4(param_1);
    if (iVar3 != 0) {
        puVar8                     = param_1 + 0x26c;
        *(T12 *) (param_1 + 0x26c) = *(T12 *) (iVar3 + 0xbc);
        *(T12 *) (param_1 + 0x3d8) = *(T12 *) (param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x312);
        iVar4 = func_020366bc(param_1, (s32 *) puVar8);
        iVar3 = ((Obj *) iVar3)->unk_f8;
        if ((s32) ((Unk1 *) param_1)->unk_488 != 0) {
            iVar5 = func_020280ec(param_1);
            lVar1 = (s64) (iVar3 + 0x10000) * iVar5 + 0x800;
            if (iVar4 > (s32) (lVar1 >> 12)) {
                ((Unk1 *) param_1)->unk_488 = 0;
                func_0203e280(param_1, 0, 0x11);
                func_020266a0(param_1);
                ((Unk1 *) param_1)->unk_bc = 1;
            }
        } else {
            iVar5 = func_020280ec(param_1);
            lVar1 = (s64) (iVar3 + 0x9000) * iVar5 + 0x800;
            if (iVar4 < (s32) (lVar1 >> 12)) {
                ((Unk1 *) param_1)->unk_488 = 1;
                func_0203e280(param_1, 0, 0);
                func_02026b54(param_1);
                ((Unk1 *) param_1)->unk_bc = 2;
            }
        }
    }
    iVar3 = (s32) func_02035ff4(param_1);
    iVar4 = func_020286ec(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    bVar2 = func_02035454(param_1, (u8 *) iVar3);
    if (bVar2) {
        return;
    }
    *(s32 *) ((int) param_1 + 0x4ac) = ((Unk1 *) param_1)->unk_4ac + 1;
    if (*(u16 *) *(u8 **) data_02153708 == 0x8003) {
        bVar2 = 0;
    } else if (((Unk1 *) param_1)->unk_fa == 0x23) {
        bVar2 = 0;
    } else {
        if (iVar3 == 0) {
            goto five;
        }
        if (((Obj *) iVar3)->unk_90 == 0 || ((Obj *) iVar3)->unk_90 == 2) {
            bVar2 = 1;
        } else if (((Obj *) iVar3)->unk_94 == 0x35 && func_0210bebc((u8 *) iVar3) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (bVar2 == 0) {
            goto out;
        }
    five:
        func_0203e2b8(param_1, 0x5d);
        func_02035e20(param_1);
        bVar2 = 1;
        goto done;
    out:
        bVar2 = func_02026c08(param_1, (u8 *) iVar3);
        if (bVar2) {
            func_0202f960(param_1);
            func_02035e20(param_1);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (bVar2) {
        return;
    }
    if (iVar3 != 0 && (bVar2 = func_020360f0(param_1, (u8 *) iVar3)) == 0) {
        func_ov002_02195f40(param_1);
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        func_ov002_02195f40(param_1);
        return;
    }
}
