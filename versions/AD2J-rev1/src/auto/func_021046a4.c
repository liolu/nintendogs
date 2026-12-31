/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
} Unk4;

typedef struct {
    s32 unk_00;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    u8 unk_8c[0x8];
    s32 unk_94;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

typedef struct {
    s32 w[4];
} Q4;

void func_020b50fc(s32);
s32 func_020b5024(s32, void *);
void func_020b93d4(s32, s32);
void func_020b9408(s32, s32);
void func_020b93a0(s32, s32);
void func_020b9218(s32, s32);
void func_020b91bc(s32, s32);
void func_020a3c40(s32, void *, void *, void *, void *);
void func_020b8510(s32, s32);
void func_020b8cc8(s32, s32, s32);
void func_020a3d7c(s32, s32, s32);
void func_020a8ec4(void);
s32 func_020a8a64(s32, s32, s32, s32, s32);
void func_020a8458(s32, s32);
void func_020a8034(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_01ffda04(s16);
s32 func_02023744(s32, s16);
void *func_020240d0(s32, s16);
void func_02100308(s32, s32, void *, void *, s32, s32, s32, s32, s32);
s32 func_02044688(s32);
void func_020b8b0c(s32, s32, s32);
void func_020cd3d8(s32, s32, s32, void *, s32);
void func_020af728(s32);

extern void func_02104a38(void);
extern void func_02104ab4(void);

void func_021046a4(Unk2 *arg0) {
    s32 h0;
    Unk1 *r4;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 v;
    s32 i;
    s32 j;
    Unk3 *cnt;
    u16 a[3];
    Q4 b;

    r4 = (Unk1 *) ((s8 *) arg0 + 0x980);
    func_020b50fc(0x42);
    h0 = func_020b5024(0x42, data_02148734);
    h1 = func_020b5024(0x42, data_02148744);
    h2 = func_020b5024(0x42, data_02148754);
    h3 = func_020b5024(0x42, data_02148764);
    h4 = func_020b5024(0x42, data_02148780);
    func_020b93d4(2, h0);
    func_020b9408(2, h1);
    func_020b93a0(2, h2);
    func_020b9218(2, h3);
    func_020b91bc(2, h4);
    func_020a3c40(0x42, data_02148798, data_021487b0, data_021487c8, data_021487e4);
    M2C_FIELD((s8 *) data_02153740 + 0xb000, s32 *, 0x4a8) = 4;
    M2C_FIELD((s8 *) data_02153740 + 0xb000, s32 *, 0x4ac) = 0;
    func_020b8510(1, 1);
    func_020b8510(0, 1);
    func_020b8510(3, 1);
    func_020b8510(2, 3);
    func_020b8cc8(2, 0x15, 1);
    func_020a3d7c(2, 0, 2);
    func_020a8ec4();
    func_020a8a64(0, h3, h1, 0x15, 0);
    func_020a8458(0, 0x15);
    func_020a8034(0, h2, 0x15, 0, ((Obj *) data_02154c3c)->unk_0c, 0xf6e, 0, (s32) func_02104ab4);
    for (i = 0; i < 6; i++) {
        func_020a8a64(0, h3, h1, i + 0x16, 0);
    }
    handle = func_01ffda04((s16) r4->unk_00);
    for (i = 0; i < 0xf; i++) {
        M2C_FIELD((s8 *) arg0 + i * 2, s16 *, 0x68) = -1;
    }
    arg0->unk_88 = 0;
    cnt          = (Unk3 *) ((s8 *) arg0 + 0x88);
    for (j = 0; j < 0x14; j++) {
        if (func_02023744(handle, (s16) j) == 2) {
            if (*(u16 *) func_020240d0(handle, (s16) j) != 1) {
                M2C_FIELD((s8 *) arg0 + arg0->unk_88 * 2, u16 *, 0x68) = j;
                cnt->unk_00++;
            }
        }
    }
    r4->unk_04 = 0;
    a[0]       = ((Unk4 *) data_021486e8)->unk_00;
    a[1]       = ((Unk4 *) data_021486e8)->unk_02;
    a[2]       = ((Unk4 *) data_021486e8)->unk_04;
    b          = *(Q4 *) data_021486f0;
    func_02100308((s32) (s8 *) arg0, (s32) func_02104a38, &b, a, 3, 6, 0x28, arg0->unk_88, r4->unk_04);
    if (func_02044688((s16) r4->unk_00) != 0) {
        for (i = 0; i < 6; i++) {
            func_020b8b0c(2, (u16) (i + 9), 0);
        }
        arg0->unk_94 = 6;
        v            = 1;
    } else {
        v            = 0;
        arg0->unk_94 = 0;
    }
    func_020cd3d8(2, 0xf6f, v, (void *) func_02104ab4, 1);
    func_020af728(0);
}
