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
s32 func_02028a40(void *, void *, void *);          /* extern */
s32 func_02027780(void *, void *);                  /* extern */
void func_020276d8(void *, void *);                 /* extern */
void func_020276c4(void *, void *);                 /* extern */
s32 func_02027780(void *, void *);                  /* extern */
void func_020270ec(void *, s32);                    /* extern */
void *func_020365e8(void *);                        /* extern */
s32 func_0203949c(void *);                          /* extern */
s32 func_020374c0(void *, void *);                  /* extern */
void func_02035c58(void *);                         /* extern */
s32 func_0203599c(void *, void *);                  /* extern */
s32 func_02035838(void *, void *);                  /* extern */
s32 func_0202fd30(void *);                          /* extern */
void func_02036368(void *);                         /* extern */
void func_0202fdec(void *);                         /* extern */
s32 func_020356ec(void *);                          /* extern */
s32 func_02044a2c(void);                            /* extern */
void func_0203635c(void *, s16);                    /* extern */
void func_0203e978(void *, s32);                    /* extern */
s32 func_020685f8(void *, void *, void *);          /* extern */
void func_0204b4f4(Obj *arg0) {
    u8 local_c[12];
    Unk1 *temp_r4;
    s32 var_r0;

    temp_r4 = (Unk1 *) func_020365e8(arg0);
    if (temp_r4 != NULL) {
        func_020276d8(temp_r4, local_c);
        func_020685f8((u8 *) arg0 + 0x2A0, local_c, (u8 *) arg0 + 0x26C);
        func_020276c4(temp_r4, (u8 *) arg0 + 0x3B4);
        func_0203949c(arg0);
        func_020374c0(arg0, (void *) 0x302);
    }
    func_02035c58(arg0);
    if (func_02028a40(arg0, (void *) 0, (void *) 1) != 0) {
        var_r0 = 1;
    } else if (func_0203599c(arg0, (void *) 0) != 0) {
        var_r0 = 1;
    } else if (func_02035838(arg0, (void *) 0) != 0) {
        var_r0 = 1;
    } else if (temp_r4 != 0) {
        var_r0 = 0;
    } else {
        func_0202fd30(arg0);
        func_02036368(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r4 = (Unk1 *) func_020365e8(arg0);
    if (arg0->unk_fc > 0xC8) {
        func_02036368(arg0);
        func_0202fdec(arg0);
        return;
    }
    if (temp_r4 == 0) {
        func_02036368(arg0);
        func_0202fd30(arg0);
        return;
    }
    if (func_020356ec(temp_r4) == 0) {
        return;
    }
    switch (func_02027780(arg0, temp_r4)) {
        case 1:
            func_02036368(arg0);
            func_0202fdec(arg0);
            return;
        case 0:
            func_02036368(arg0);
            func_0202fdec(arg0);
            return;
        case -1:
            if ((func_02044a2c() & 0x100) == 0) {
                func_0202fdec(arg0);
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
    func_0203635c(arg0, (s32) (s16) temp_r4->unk_88);
    func_0203e978(arg0, 0x273);
    func_0203635c(temp_r4, (s32) (s16) arg0->unk_88);
    func_020270ec(temp_r4, 0x16);
}
