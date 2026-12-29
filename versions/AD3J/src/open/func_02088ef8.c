#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Unk2;

typedef struct {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x1e];
    s32 unk_b4;
    u8 unk_b8[0x15c];
    void *unk_214;
} Obj;

typedef struct {
    s32 f0, f4, f8;
} Work3;

M2C_UNK func_020bfa38(M2C_UNK, M2C_UNK, void *);
void func_020cd9a4(s16);
s32 func_0206baec(void);
void func_020fe744(M2C_UNK, void *, s32 *);
s32 func_0200a6f4(void *, M2C_UNK, M2C_UNK, s32 *);
void func_0200a694(void *, M2C_UNK, s32 *);
void func_0210352c(s32);
s32 func_020755c0(void *);
void func_02076834(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_02088ef8(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Work3 work;
    Unk1 *temp_r4;
    Unk2 *temp_r5;
    s32 sp14[3];

    temp_r4 = (Unk1 *) (arg0->unk_214);
    if (arg0->unk_b4 < (s32) data_0214d21c) {
        work    = M2C_FIELD(arg0, Work3 *, 0xBC);
        work.f4 = 0;
        func_020cd9a4(arg0->unk_94);
        switch (arg0->unk_94 - 0x1D) {
            case 0:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x51, &work);
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x50, &work);
                break;
            case 1:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x48, &work);
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x52, &work);
                break;
            case 2:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x53, &work);
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x54, &work);
                break;
            case 3:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x55, &work);
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x56, &work);
                break;
        }
        switch (temp_r4->unk_08) {
            case 0:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x79, &work);
                break;
            case 1:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x60, &work);
                break;
            case 2:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x5F, &work);
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x5E, &work);
                break;
            case 3:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x5D, &work);
                break;
            case 4:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x5C, &work);
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x5A, &work);
                break;
            case 5:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x5B, &work);
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x59, &work);
                break;
            case 6:
                func_020bfa38(data_02156a44 ? *data_02156a44 : 0, 0x58, &work);
                break;
        }
        func_020fe744(func_0206baec(), (u8 *) arg0 + 0xBC, sp14);
        func_0200a6f4((u8 *) arg0 + 0x190, 6, arg0->unk_b4 <= 0 ? -arg0->unk_b4 : arg0->unk_b4, sp14);
        func_0200a694((u8 *) arg0 + 0x190, (s16) temp_r4->unk_08, sp14);
        func_0210352c(temp_r4->unk_04);
        func_020755c0(arg0);
        return;
    }
    temp_r5 = (Unk2 *) (temp_r4->unk_00);
    func_02076834(arg0, arg1, arg2, temp_r5->unk_04, temp_r5->unk_10, 0);
}
