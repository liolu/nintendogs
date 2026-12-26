#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x44];
    s16 unk_7c;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x6];
    s16 unk_3e;
} Obj;
extern u16 data_0214d5fc;
extern void *data_0215a064;
extern void func_020a7de0(M2C_UNK);
extern s32 func_020b29bc(s32);
extern void func_0208ff8c(M2C_UNK);
extern void func_020b95d0(s32, s32, s32, s32);
extern void func_020b95a8(void *);
extern M2C_UNK func_020a6b10(M2C_UNK);
extern s32 func_020a6598(void);
void func_020bb734(Obj *arg0) {
    u8 *p;
    s32 v;
    s32 mode;
    s32 m;

    p = (u8 *) (s32) arg0 + 0x60;
    func_020a7de0(0);
    if ((u16) (data_0214d5fc & 0xc03) != 0) {
        switch (arg0->unk_34) {
            case 2:
            case 3:
                v = func_020b29bc(-1);
                if (v != -1) {
                    func_0208ff8c(0x4f);
                    func_020b95d0((s32) arg0, 4, v, 0);
                    func_020b95a8((void *) (s32) arg0);
                }
                break;
            case 4:
                v = func_020b29bc(arg0->unk_3e);
                if (v == -1) {
                    func_0208ff8c(0x50);
                    m = func_020a6b10(((Unk1 *) data_0215a064)->unk_7c);
                    switch (m) {
                        case 0:
                        case 1:
                            if (func_020a6598() != 0) {
                                mode = 3;
                                break;
                            }
                        default:
                            mode = 2;
                            break;
                    }
                    func_020b95d0((s32) arg0, mode, -1, 0);
                    func_020b95a8((void *) (s32) arg0);
                } else {
                    func_0208ff8c(0x4f);
                    func_020b95d0((s32) arg0, 4, v, 0);
                    func_020b95a8((void *) (s32) arg0);
                }
                break;
        }
    }
    if ((u16) (data_0214d5fc & 0x2fff) == 0 && ((Unk1 *) data_0215a064)->unk_34 == -1 && arg0->unk_3e == -1) {
        goto skip;
    }
    *(s32 *) p = 0x4b0;
skip:
    (*(s32 *) p)--;
    if (*(s32 *) p <= 0) {
        Unk2 *q            = (Unk2 *) ((u8 *) (s32) arg0 + 0x60);
        q->unk_08 = 1;
        q->unk_04 = 0;
    }
}
