#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x70];
    u16 unk_fc;
} Obj;
s32 func_02023aa0(void *, void *, void *);          /* extern */
s32 func_020227e0(void *, void *);                  /* extern */
void func_02022738(void *, void *);                 /* extern */
void func_02022724(void *, void *);                 /* extern */
s32 func_020227e0(void *, void *);                  /* extern */
void func_0202214c(void *, s32);                    /* extern */
void *func_02031648(void *);                        /* extern */
s32 func_020344fc(void *);                          /* extern */
s32 func_02032520(void *, void *);                  /* extern */
void func_02030cb8(void *);                         /* extern */
s32 func_020309fc(void *, void *);                  /* extern */
s32 func_02030898(void *, void *);                  /* extern */
s32 func_0202ad90(void *);                          /* extern */
void func_020313c8(void *);                         /* extern */
void func_0202ae4c(void *);                         /* extern */
s32 func_0203074c(void *);                          /* extern */
s32 func_0203fa8c(void);                            /* extern */
void func_020313bc(void *, s16);                    /* extern */
void func_020399d8(void *, s32);                    /* extern */
s32 func_02063658(void *, void *, void *);          /* extern */
void func_02046554(Obj *arg0) {
    u8 local_c[12];
    Unk1 *temp_r4;
    s32 var_r0;

    temp_r4 = (Unk1 *) func_02031648(arg0);
    if (temp_r4 != NULL) {
        func_02022738(temp_r4, local_c);
        func_02063658((u8 *) arg0 + 0x2A0, local_c, (u8 *) arg0 + 0x26C);
        func_02022724(temp_r4, (u8 *) arg0 + 0x3B4);
        func_020344fc(arg0);
        func_02032520(arg0, (void *) 0x302);
    }
    func_02030cb8(arg0);
    if (func_02023aa0(arg0, (void *) 0, (void *) 1) != 0) {
        var_r0 = 1;
    } else if (func_020309fc(arg0, (void *) 0) != 0) {
        var_r0 = 1;
    } else if (func_02030898(arg0, (void *) 0) != 0) {
        var_r0 = 1;
    } else if (temp_r4 != 0) {
        var_r0 = 0;
    } else {
        func_0202ad90(arg0);
        func_020313c8(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r4 = (Unk1 *) func_02031648(arg0);
    if (arg0->unk_fc > 0xC8) {
        func_020313c8(arg0);
        func_0202ae4c(arg0);
        return;
    }
    if (temp_r4 == 0) {
        func_020313c8(arg0);
        func_0202ad90(arg0);
        return;
    }
    if (func_0203074c(temp_r4) == 0) {
        return;
    }
    switch (func_020227e0(arg0, temp_r4)) {
        case 1:
            func_020313c8(arg0);
            func_0202ae4c(arg0);
            return;
        case 0:
            func_020313c8(arg0);
            func_0202ae4c(arg0);
            return;
        case -1:
            if ((func_0203fa8c() & 0x100) == 0) {
                func_0202ae4c(arg0);
                return;
            }
            break;
        default:
            return;
    }
    if ((u8) ((s8) (arg0->unk_8b - 4)) <= 1) {
        return;
    }
    if ((u8) ((s8) (temp_r4->unk_8b - 4)) <= 1) {
        return;
    }
    func_020313bc(arg0, (s32) (s16) temp_r4->unk_88);
    func_020399d8(arg0, 0x273);
    func_020313bc(temp_r4, (s32) (s16) arg0->unk_88);
    func_0202214c(temp_r4, 0x16);
}
