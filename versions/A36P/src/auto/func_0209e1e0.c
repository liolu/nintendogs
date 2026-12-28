/* compiler: 1.2/base */
/* func_0209e1e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x54];
    u8 *unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
    s16 unk_34;
    u8 unk_36[0x2];
    u16 unk_38;
    u8 unk_3a[0x2];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
} Obj;

void func_02070938(void *p, s32 a);
void func_020709f8(void *p, s32 a, s32 b);
void func_02070838(void *p, s32 a, s16 *b);
void func_02070c18(void *p, s32 a);
void func_020a302c(void);
void func_020a0118(void);
void func_020a3b88(void *p, void *q);
void func_020e150c(void);
void func_0209e76c(void);

extern s16 data_02159148;
extern u8 data_02159198[];
extern u8 *data_0214204c[];
extern u8 data_021591a0[];

void func_0209e1e0(void) {
    s16 local_20[4];
    Obj *r8 = (Obj *) (data_02159198);
    u8 *r7  = data_021591a0;
    u8 *r6;
    s32 iVar4;
    u8 *tbl;
    s32 iVar3;
    s32 prod;

    r6 = 0;
    if (data_02159148 != -1) {
        r6 = data_0214204c[data_02159148];
    }
    if (r6 != 0 && r6[1] == '0') {
        if (*(s32 *) (u8 *) r8 != 0) {
            if (r8->unk_40 != 0) {
                local_20[0] = -1;
                iVar4       = r8->unk_32 + 256;
                tbl         = ((Unk1 *) data_02159198)->unk_54;
                func_02070938((u8 *) r8, iVar4);
                func_020709f8((u8 *) r8, 0xffff, *(s16 *) (tbl + (r8->unk_32 + 100) * 2));
                if (r8->unk_4c == 0) {
                    func_020709f8(r7, 0xffff, r8->unk_32 << 1);
                }
                func_02070838((u8 *) r8, 3, local_20);
                iVar3 = local_20[0];
                if (iVar3 > 0 && iVar3 != r8->unk_34) {
                    prod       = iVar3 * ((Unk2 *) r6)->unk_04;
                    r8->unk_3c = (prod << 8) / 127;
                    r8->unk_34 = iVar3;
                    if (((Unk2 *) r6)->unk_02 == 0x16 && local_20[0] == 0x3b) {
                        func_020a302c();
                    }
                } else {
                    r8->unk_3c += (iVar4 << 8) / 256;
                }
                {
                    u8 *p0 = data_02159198;
                    if (data_02159148 == 90) {
                        func_020a0118();
                    } else {
                        func_020a3b88(p0, p0 + 0x12);
                    }
                }
            }
            if (data_02159148 == 100) {
                func_020e150c();
            }
        } else {
            if (r8->unk_38 == 0 && r8->unk_40 != 0) {
                func_02070c18(r7, 60);
                r8->unk_3c = -1;
                r8->unk_4c = 0;
            }
        }
    }
    if (r8->unk_44 != 0) {
        if (r8->unk_48 == 0) {
            func_02070c18(r7, 0);
            r8->unk_44 = 0;
        }
        if (*(s32 *) r7 != 0) {
            func_020709f8(r7, 0xffff, r8->unk_32 << 1);
        }
        r8->unk_48 = 0;
    } else {
        if (*(s32 *) (u8 *) r8 == 0 && r8->unk_40 != 0) {
            r8->unk_38 += 1;
            if (r8->unk_38 > 30) {
                func_0209e76c();
                r8->unk_38 = 0;
            }
        }
    }
    if (r8->unk_4c == 0) {
        return;
    }
    if (!(*(s32 *) r7 != 0 && r8->unk_50 != 0)) {
        func_02070c18(r7, 0);
        r8->unk_4c = 0;
    }
    r8->unk_50 = 0;
}
