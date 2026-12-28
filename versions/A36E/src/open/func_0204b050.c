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
s32 func_02028714(void *, void *, void *);          /* extern */
s32 func_02027700(void *, void *);                  /* extern */
void func_02027658(void *, void *);                 /* extern */
void func_02027644(void *, void *);                 /* extern */
s32 func_02027700(void *, void *);                  /* extern */
void func_0202706c(void *, s32);                    /* extern */
void *func_02036178(void *);                        /* extern */
s32 func_0203900c(void *);                          /* extern */
s32 func_02037050(void *, void *);                  /* extern */
void func_020357e8(void *);                         /* extern */
s32 func_0203552c(void *, void *);                  /* extern */
s32 func_020353c8(void *, void *);                  /* extern */
s32 func_0202f8c0(void *);                          /* extern */
void func_02035ef8(void *);                         /* extern */
void func_0202f97c(void *);                         /* extern */
s32 func_0203527c(void *);                          /* extern */
s32 func_02044588(void);                            /* extern */
void func_02035eec(void *, s16);                    /* extern */
void func_0203e4e8(void *, s32);                    /* extern */
s32 func_02067890(void *, void *, void *);          /* extern */
void func_0204b050(Obj *arg0) {
    u8 local_c[12];
    Unk1 *temp_r4;
    s32 var_r0;

    temp_r4 = (Unk1 *) func_02036178(arg0);
    if (temp_r4 != NULL) {
        func_02027658(temp_r4, local_c);
        func_02067890((u8 *) arg0 + 0x2A0, local_c, (u8 *) arg0 + 0x26C);
        func_02027644(temp_r4, (u8 *) arg0 + 0x3B4);
        func_0203900c(arg0);
        func_02037050(arg0, (void *) 0x302);
    }
    func_020357e8(arg0);
    if (func_02028714(arg0, (void *) 0, (void *) 1) != 0) {
        var_r0 = 1;
    } else if (func_0203552c(arg0, (void *) 0) != 0) {
        var_r0 = 1;
    } else if (func_020353c8(arg0, (void *) 0) != 0) {
        var_r0 = 1;
    } else if (temp_r4 != 0) {
        var_r0 = 0;
    } else {
        func_0202f8c0(arg0);
        func_02035ef8(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r4 = (Unk1 *) func_02036178(arg0);
    if (arg0->unk_fc > 0xC8) {
        func_02035ef8(arg0);
        func_0202f97c(arg0);
        return;
    }
    if (temp_r4 == 0) {
        func_02035ef8(arg0);
        func_0202f8c0(arg0);
        return;
    }
    if (func_0203527c(temp_r4) == 0) {
        return;
    }
    switch (func_02027700(arg0, temp_r4)) {
        case 1:
            func_02035ef8(arg0);
            func_0202f97c(arg0);
            return;
        case 0:
            func_02035ef8(arg0);
            func_0202f97c(arg0);
            return;
        case -1:
            if ((func_02044588() & 0x100) == 0) {
                func_0202f97c(arg0);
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
    func_02035eec(arg0, (s32) (s16) temp_r4->unk_88);
    func_0203e4e8(arg0, 0x273);
    func_02035eec(temp_r4, (s32) (s16) arg0->unk_88);
    func_0202706c(temp_r4, 0x16);
}
