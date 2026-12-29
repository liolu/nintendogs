#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Obj;
u32 func_020b0bd0(void);
void func_020d2cf0(s16 *, u32, u32 *);
s32 func_020d4b3c(u32 *, s32, s32);
void func_020d49c4(s32 arg0, s32 arg1) {
    s16 i;
    u32 rand;
    s16 buf[0x20];
    s8 *p;

    rand = func_020b0bd0();
    func_020d2cf0(buf, 0x20, &rand);
    p = (s8 *) (arg0 + 0x18);
    for (i = 0; i < 4; i++) {
        if (i > 0) {
            ((Obj *) p)->unk_00 = i;
            ((Obj *) p)->unk_02 = buf[i];
            ((Obj *) p)->unk_04 = func_020d4b3c(&rand, arg1, i);
            switch (i) {
                case 1:
                    rand                = rand * 0x10DCD + 1;
                    ((Obj *) p)->unk_06 = -(s16) ((u16) (((u32) (u16) rand * 0x12D) >> 16) + 0x258);
                    break;
                case 2:
                    rand                = rand * 0x10DCD + 1;
                    ((Obj *) p)->unk_06 = -(s16) ((u16) (((u32) (u16) rand * 0x12C) >> 16) + 0x12C);
                    break;
                case 3:
                    rand                = rand * 0x10DCD + 1;
                    ((Obj *) p)->unk_06 = -(s16) ((u16) (((u32) (u16) rand * 0x12C) >> 16));
                    break;
            }
            ((Obj *) p)->unk_08 = ((Obj *) p)->unk_06;
        }
        p += 0xA;
    }
}
