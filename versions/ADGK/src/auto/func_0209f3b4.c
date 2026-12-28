/* compiler: 1.2/base */
/* func_0209e1e0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

void func_0206c104(void *p, s32 a);
void func_0206c1c4(void *p, s32 a, s32 b);
void func_0206c004(void *p, s32 a, s16 *b);
void func_0206c3a0(void *p, s32 a);
void func_020a4234(void);
void func_020a1320(void);
void func_020a4d90(void *p, void *q);
void func_020e25b4(void);
void func_0209f940(void);

extern s16 data_0215c758;
extern u8 data_0215c7a8[];
extern u8 *data_021442a8[];
extern u8 data_0215c7b0[];

void func_0209f3b4(void) {
    s16 local_20[4];
    Obj *r8 = (Obj *) (data_0215c7a8);
    u8 *r7  = data_0215c7b0;
    u8 *r6;
    s32 iVar4;
    u8 *tbl;
    s32 iVar3;
    s32 prod;

    r6 = 0;
    if (data_0215c758 != -1) {
        r6 = data_021442a8[data_0215c758];
    }
    if (r6 != 0 && r6[1] == '0') {
        if (*(s32 *) (u8 *) r8 != 0) {
            if (r8->unk_40 != 0) {
                local_20[0] = -1;
                iVar4       = r8->unk_32 + 256;
                tbl         = ((Unk1 *) data_0215c7a8)->unk_54;
                func_0206c104((u8 *) r8, iVar4);
                func_0206c1c4((u8 *) r8, 0xffff, *(s16 *) (tbl + (r8->unk_32 + 100) * 2));
                if (r8->unk_4c == 0) {
                    func_0206c1c4(r7, 0xffff, r8->unk_32 << 1);
                }
                func_0206c004((u8 *) r8, 3, local_20);
                iVar3 = local_20[0];
                if (iVar3 > 0 && iVar3 != r8->unk_34) {
                    prod       = iVar3 * ((Unk2 *) r6)->unk_04;
                    r8->unk_3c = (prod << 8) / 127;
                    r8->unk_34 = iVar3;
                    if (((Unk2 *) r6)->unk_02 == 0x16 && local_20[0] == 0x3b) {
                        func_020a4234();
                    }
                } else {
                    r8->unk_3c += (iVar4 << 8) / 256;
                }
                {
                    u8 *p0 = data_0215c7a8;
                    if (data_0215c758 == 90) {
                        func_020a1320();
                    } else {
                        func_020a4d90(p0, p0 + 0x12);
                    }
                }
            }
            if (data_0215c758 == 100) {
                func_020e25b4();
            }
        } else {
            if (r8->unk_38 == 0 && r8->unk_40 != 0) {
                func_0206c3a0(r7, 60);
                r8->unk_3c = -1;
                r8->unk_4c = 0;
            }
        }
    }
    if (r8->unk_44 != 0) {
        if (r8->unk_48 == 0) {
            func_0206c3a0(r7, 0);
            r8->unk_44 = 0;
        }
        if (*(s32 *) r7 != 0) {
            func_0206c1c4(r7, 0xffff, r8->unk_32 << 1);
        }
        r8->unk_48 = 0;
    } else {
        if (*(s32 *) (u8 *) r8 == 0 && r8->unk_40 != 0) {
            r8->unk_38 += 1;
            if (r8->unk_38 > 30) {
                func_0209f940();
                r8->unk_38 = 0;
            }
        }
    }
    if (r8->unk_4c == 0) {
        return;
    }
    if (!(*(s32 *) r7 != 0 && r8->unk_50 != 0)) {
        func_0206c3a0(r7, 0);
        r8->unk_4c = 0;
    }
    r8->unk_50 = 0;
}
