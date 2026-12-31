/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020ed9a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 *unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x10];
    s32 unk_18;
    u8 *unk_1c;
    s16 unk_20;
} Obj;

extern u8 *data_02156a18;
extern u8 *data_021554a8;
extern u8 *data_02156a20;
extern s32 func_02086e38(void);
extern void func_021071f8(int a, int b, int c, int d, int e);
extern s32 func_02086d70(void);
extern void func_02086ec8(void);
extern void func_020845d4(void);
extern s32 func_02109f10(void);
extern void func_0210381c(s16 *p, s32 v);
extern void func_020d6164(u8 *p);
extern void func_02109c28(s32 a, s32 b);
extern void func_0200c864(s32 a);
extern void func_02109d60(void);

void func_020d5e3c(Obj *p1) {
    s16 s;

    switch (p1->unk_20) {
        case 0:
            p1->unk_06 = p1->unk_06 + 1;
            if (!func_02086e38()) {
                return;
            }
            if (p1->unk_06 < 20) {
                return;
            }
            p1->unk_06 = 0;
            p1->unk_20 = 1;
            func_021071f8(9, 0x27d8, 0, 0, 0);
            return;
        case 1:
            if (((Unk1 *) data_02156a18)->unk_a4 == 0) {
                return;
            }
            s = ((Unk1 *) data_02156a18)->unk_9a;
            if (s == 0) {
                goto c1a;
            }
            if (s == 1) {
                goto c1b;
            }
            return;
        c1a:
            p1->unk_20 = 3;
            func_021071f8(9, 0x27da, 0, 0, 0);
            func_02109c28(((Unk2 *) data_021554a8)->unk_18, 0x74f8);
            func_0200c864(1);
            return;
        c1b:
            p1->unk_20 = 2;
            func_02086ec8();
            func_021071f8(9, 0x27d9, 0, 0, 0);
            return;
        case 2:
            switch (func_02086d70()) {
                case 1:
                    func_020845d4();
                case 0:
                    if (((Unk1 *) data_02156a18)->unk_a4 == 0) {
                        return;
                    }
                    p1->unk_04 = 0x904;
                    p1->unk_06 = 0;
                    p1->unk_18 = 9;
                    {
                        Unk3 *q = (Unk3 *) (p1->unk_1c);
                        u8 *qa  = (u8 *) q + 8;
                        if (q->unk_08 == -1) {
                            return;
                        }
                        func_0210381c((s16 *) qa, 1);
                    }
                    return;
                default:
                    if (func_02109f10() != 0) {
                        func_02086ec8();
                    }
                    return;
            }
        case 3:
            if (((s16 *) data_02156a20)[2] != 0) {
                p1->unk_20 = 4;
                return;
            }
            if (*(s16 *) data_02156a20 == 4) {
                p1->unk_20 = 2;
                func_02086ec8();
                func_021071f8(9, 0x27d9, 0, 0, 0);
                return;
            }
            if (((Unk1 *) data_02156a18)->unk_a4 == 0) {
                return;
            }
            if (((Unk1 *) data_02156a18)->unk_9a < 0) {
                return;
            }
            func_02109d60();
            return;
        case 4:
            if (*(s16 *) data_02156a20 != 3) {
                return;
            }
            if (*(s16 *) (((Unk2 *) data_021554a8)->unk_1c + 0x74f0) != 2000) {
                func_020d6164((u8 *) p1);
                return;
            }
            p1->unk_04 = 0x902;
            p1->unk_06 = 0;
            func_021071f8(9, 0x27d9, 0, 0, 0);
            goto Lend;
        default:
            goto Lend;
    }
Lend:
}
