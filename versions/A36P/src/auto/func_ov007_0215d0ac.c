/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
    u16 unk_32;
    s32 unk_34;
    u8 unk_38[0xc];
    u16 unk_44;
    u16 unk_46;
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u16 unk_0a;
} Obj;

s32 func_020d5e60(void);
void func_020d5e70(void (*)(void *), u16, u16 *);
void func_020d5e10(u16, s32);
s16 func_020d5f68(void);
void func_020d6024(void (*)(void), u16 *);
void *func_020d6ccc(void);
void func_ov007_0215d0ac(void *);
void func_ov007_0215d060(void);

void func_ov007_0215d0ac(void *arg0) {
    u16 sp0;
    u16 sp2;
    u16 r4;
    u16 r3;
    u16 f0;
    s32 t;
    Unk2 *q;
    Obj *a;

    a  = (Obj *) ((u8 *) arg0);
    r4 = a->unk_02;
    if (r4 != 0) {
        f0 = *(u16 *) (u8 *) a;
        if (((Unk1 *) data_ov007_02160d80)->unk_34 == 1) {
            return;
        }
        ((Unk1 *) data_ov007_02160d80)->unk_34 = 1;
        ((Unk1 *) data_ov007_02160d80)->unk_30 = r4;
        ((Unk1 *) data_ov007_02160d80)->unk_32 = f0;
        return;
    }
    r3 = a->unk_0a;
    r4 = a->unk_08;
    if (((Unk1 *) data_ov007_02160d80)->unk_46 > r3) {
        ((Unk1 *) data_ov007_02160d80)->unk_46 = r3;
        ((Unk1 *) data_ov007_02160d80)->unk_44 = r4;
    }
    r4 = (u16) (r4 + 1);
    t  = func_020d5e60();
    if (t == 0x8000) {
        r3 = 3;
    } else if (t == 0) {
        r3 = 0x15;
    } else {
        if (((1 << (r4 - 1)) & t) == 0) {
        loop:
            r4 = (u16) (r4 + 1);
            if (r4 > 0x10) {
                r3 = 0x16;
                goto check;
            }
            if (((1 << (r4 - 1)) & t) == 0) {
                goto loop;
            }
        }
        func_020d5e70(func_ov007_0215d0ac, r4, &sp0);
        r3 = sp0;
    }
check:
    if (r3 == 0x16) {
        func_020d5e10(((Unk1 *) data_ov007_02160d80)->unk_44, *(s32 *) data_ov007_02160d80);
        if (((Unk1 *) data_ov007_02160d80)->unk_48 == 1) {
            q         = (Unk2 *) func_020d6ccc();
            q->unk_18 = func_020d5f68();
        }
        func_020d6024(func_ov007_0215d060, &sp2);
        return;
    }
    if (r3 == 2) {
        return;
    }
    if (((Unk1 *) data_ov007_02160d80)->unk_34 == 1) {
        return;
    }
    ((Unk1 *) data_ov007_02160d80)->unk_34 = 1;
    ((Unk1 *) data_ov007_02160d80)->unk_30 = r3;
    ((Unk1 *) data_ov007_02160d80)->unk_32 = 0x1E;
}
