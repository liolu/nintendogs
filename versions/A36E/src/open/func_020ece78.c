#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x4];
    s32 unk_08;
    u16 unk_0c;
} Unk1;

typedef struct {
    u16 unk_00;
} Obj;
void func_020ed60c();
void func_020ed498();
void func_020eb9a8();
s32 func_020f7810();
void func_020eee24();
s32 func_020ef42c();
void func_020ef408();
void func_020ece78(s32 arg0, s32 arg1) {
    s32 cnt;
    s32 color;
    s32 flag;
    Unk1 *r8;
    Unk2 *r7;
    s32 i;
    u8 buf[0x20];

    r7  = (Unk2 *) ((u8 *) (data_02154940 + 0xC4));
    cnt = 0;
    func_020ed60c(buf, arg0);
    if (arg1 < 0 || arg1 >= 0x46) {
        arg1 = 0;
    }
    r8 = (Unk1 *) ((u8 *) r7 + 0x94 + arg1 * 0x20);
    func_020ed498((u8 *) r7, buf, (u8 *) r8);
    func_020eb9a8(5, 2, ((Obj *) buf)->unk_00, r8->unk_08, arg0);
    i = 0;
    for (; i < 3; i++) {
        cnt += (r8->unk_02 == ((s16 *) (u8 *) r7)[0x4AA + i]);
        cnt += (r8->unk_02 == ((s16 *) (u8 *) r7)[0x4AD + i]);
    }
    for (i = 0; i < r7->unk_00; i++) {
        flag = (r8->unk_02 == ((s16 *) (u8 *) r7)[0x4AA + func_020f7810(i)]) ? 1 : 0;
        if (flag != 0) {
            color = 0x29;
        } else if (cnt >= r8->unk_0c) {
            color = 0x2A;
        } else {
            color = 0x28;
        }
        func_020eee24(2, M2C_FIELD(buf, u16 *, (i + 7) * 2), flag);
        func_020ef408(2, M2C_FIELD(buf, u16 *, (i + 4) * 2), func_020ef42c(2, color));
    }
}
