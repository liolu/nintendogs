/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203da34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u16 data_0213d6dc[];

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk5;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk4;

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_b0;
} Unk3;

typedef struct {
    u8 unk_00[0xb5];
    u8 unk_b5;
} Unk2;

typedef struct {
    u8 unk_00[0x11];
    s8 unk_11;
    s8 unk_12;
    u8 unk_13[0x2d];
    s32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x38];
    u16 unk_38;
} Obj;

typedef struct {
    u16 w[3];
} T3h;

extern void func_0203e808(void);
extern void func_0203de30(void);
extern void func_0201b9d4(void);
extern BOOL func_0208d374(s32 a, s32 b);
extern void func_0208d348(s32 a, s32 b);
extern void func_0208d2fc(s32 a, s32 b);
extern void func_ov006_02164638(void);
extern s32 func_ov004_02171468(void);
extern void func_0208d4d8(u16 *a);

void func_0203d714(void) {
    s32 iVar10;
    u16 *lp;
    u16 zz;
    u16 local_18[6];
    s32 bVar4;
    s32 v;
    u8 *pbVar6;
    u32 *puVar5;
    s32 i;

    func_0203e808();
    i                 = 0;
    *(T3h *) local_18 = *(T3h *) data_0213d6dc;
    lp                = local_18;
    zz                = i;
    do {
        Obj *q    = (Obj *) (((u8 *) data_02151e84) + i * 2);
        q->unk_38 = q->unk_38 + 1;
        q         = (Obj *) (((u8 *) data_02151e84) + i * 2);
        if (q->unk_38 >= lp[i]) {
            q->unk_38 = zz;
        }
        i = (s16) (i + 1);
    } while (i < 3);

    func_0203de30();
    func_0201b9d4();

    {
        s32 iVar12 = ((Unk1 *) ((u8 *) data_02151e84))->unk_40;
        if (iVar12 > 1) {
            ((Unk1 *) ((u8 *) data_02151e84))->unk_40 = iVar12 - 1;
        }
    }
    ((u8 *) data_02151e84)[0x14] = 0;

    {
        Unk2 *iVar13 = (Unk2 *) ((s8) ((u8 *) data_02151e84)[9]);
        if ((s32) iVar13 != -1) {
            if ((s32) iVar13 < 0 || (s32) iVar13 >= 3) {
                iVar13 = (Unk2 *) 0;
            } else {
                iVar13 = (Unk2 *) (*(s32 *) (((u8 *) data_02151e84) + (s32) iVar13 * 4 + 0x54));
            }
            if ((s32) iVar13 != 0 && (iVar13->unk_b5 & 4) != 0) {
                ((u8 *) data_02151e84)[0x14] = 1;
            }
        }
    }

    if ((s8) ((u8 *) data_02151e84)[0x11] != -1) {
        s32 iVar11 = *(s32 *) (((u8 *) data_02151e84) + (s8) ((u8 *) data_02151e84)[0x11] * 4 + 0x48);
        bVar4      = func_0208d374(iVar11, (s16) (s8) ((u8 *) data_02151e84)[0x12]);
        if (bVar4) {
            func_0208d348(iVar11, (s16) (s8) ((u8 *) data_02151e84)[0x12]);
            func_0208d2fc(iVar11, (s16) (s8) ((u8 *) data_02151e84)[0x12]);
            ((u8 *) data_02151e84)[0x10]              = 0;
            ((Unk1 *) ((u8 *) data_02151e84))->unk_11 = -1;
            ((Unk1 *) ((u8 *) data_02151e84))->unk_12 = -1;
        }
    }

    if (*data_0215ca3c == 3) {
        func_ov006_02164638();
    }
    if (*data_0215ca3c == 12) {
        Unk3 *iVar14 = (Unk3 *) (func_ov004_02171468());
        if ((s32) iVar14 != 0) {
            iVar14 = (Unk3 *) ((s8) ((u8 *) data_02151e84)[6]);
            if ((s32) iVar14 < 0 || (s32) iVar14 >= 3) {
                iVar14 = (Unk3 *) 0;
            } else {
                iVar14 = (Unk3 *) (*(s32 *) (((u8 *) data_02151e84) + (s32) iVar14 * 4 + 0x54));
            }
            if ((s32) iVar14 != 0) {
                iVar14->unk_b0 = iVar14->unk_b0 & ~2;
            }
        }
    }

    if (*data_0215ca3c == 0x8003) {
        s32 iVar15;
        v = ((Unk4 *) data_0215ca54)->unk_7a;
        if (v < 0 || ((Unk5 *) data_0215ca78)->unk_20 <= v) {
            iVar15 = 0;
        } else {
            iVar15 = *(s32 *) (data_0215ca78 + v * 4 + 4);
        }
        if (iVar15 != 0) {
            iVar15 = (s8) ((u8 *) data_02151e84)[6];
            if (iVar15 < 0 || iVar15 >= 3) {
                pbVar6 = 0;
            } else {
                pbVar6 = *(u8 **) (((u8 *) data_02151e84) + iVar15 * 4 + 0x54);
            }
            if (pbVar6 != 0) {
                *(pbVar6 + 0xb0) = *(pbVar6 + 0xb0) & ~2;
            }
        }
    }

    iVar10 = 0;
    do {
        puVar5 = *(u32 **) (((u8 *) data_02151e84) + iVar10 * 4 + 0x48);
        if (puVar5 != 0) {
            func_0208d4d8((u16 *) puVar5);
        }
        iVar10 = (s16) (iVar10 + 1);
    } while (iVar10 < 3);
}
