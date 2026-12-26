/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042644 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 w[3];
} T3h;

extern void func_02043418(void);
extern void func_02042a40(void);
extern void func_020208f4(void);
extern BOOL func_020c7ae4(s32 a, s32 b);
extern void func_020c7ab8(s32 a, s32 b);
extern void func_020c7a6c(s32 a, s32 b);
extern void func_ov006_0215f7d8(void);
extern s32 func_ov004_0216c608(void);
extern void func_020c7c48(u16 *a);

extern u16 data_02139a64[];
extern u8 *data_0214da84;
extern u16 *data_0215a04c;
extern u8 *data_0215a064;
extern u8 *data_021555f8;

void func_02042324(void) {
    s32 iVar10;
    u16 *lp;
    u16 zz;
    u16 local_18[6];
    s32 bVar4;
    s32 v;
    u8 *pbVar6;
    u32 *puVar5;
    s32 i;

    func_02043418();
    i                 = 0;
    *(T3h *) local_18 = *(T3h *) data_02139a64;
    lp                = local_18;
    zz                = i;
    do {
        u8 *q               = data_0214da84 + i * 2;
        *(u16 *) (q + 0x38) = *(u16 *) (q + 0x38) + 1;
        q                   = data_0214da84 + i * 2;
        if (*(u16 *) (q + 0x38) >= lp[i]) {
            *(u16 *) (q + 0x38) = zz;
        }
        i = (s16) (i + 1);
    } while (i < 3);

    func_02042a40();
    func_020208f4();

    {
        s32 iVar12 = *(s32 *) (data_0214da84 + 0x40);
        if (iVar12 > 1) {
            *(s32 *) (data_0214da84 + 0x40) = iVar12 - 1;
        }
    }
    data_0214da84[0x14] = 0;

    {
        s32 iVar13 = (s8) data_0214da84[9];
        if (iVar13 != -1) {
            if (iVar13 < 0 || iVar13 >= 3) {
                iVar13 = 0;
            } else {
                iVar13 = *(s32 *) (data_0214da84 + iVar13 * 4 + 0x54);
            }
            if (iVar13 != 0 && (*(u8 *) (iVar13 + 0xb5) & 4) != 0) {
                data_0214da84[0x14] = 1;
            }
        }
    }

    if ((s8) data_0214da84[0x11] != -1) {
        s32 iVar11 = *(s32 *) (data_0214da84 + (s8) data_0214da84[0x11] * 4 + 0x48);
        bVar4      = func_020c7ae4(iVar11, (s16) (s8) data_0214da84[0x12]);
        if (bVar4) {
            func_020c7ab8(iVar11, (s16) (s8) data_0214da84[0x12]);
            func_020c7a6c(iVar11, (s16) (s8) data_0214da84[0x12]);
            data_0214da84[0x10]            = 0;
            *(s8 *) (data_0214da84 + 0x11) = -1;
            *(s8 *) (data_0214da84 + 0x12) = -1;
        }
    }

    if (*data_0215a04c == 3) {
        func_ov006_0215f7d8();
    }
    if (*data_0215a04c == 12) {
        s32 iVar14 = func_ov004_0216c608();
        if (iVar14 != 0) {
            iVar14 = (s8) data_0214da84[6];
            if (iVar14 < 0 || iVar14 >= 3) {
                iVar14 = 0;
            } else {
                iVar14 = *(s32 *) (data_0214da84 + iVar14 * 4 + 0x54);
            }
            if (iVar14 != 0) {
                *(u8 *) (iVar14 + 0xb0) = *(u8 *) (iVar14 + 0xb0) & ~2;
            }
        }
    }

    if (*data_0215a04c == 0x8003) {
        s32 iVar15;
        v = *(s16 *) (data_0215a064 + 0x7a);
        if (v < 0 || *(s16 *) (data_021555f8 + 0x20) <= v) {
            iVar15 = 0;
        } else {
            iVar15 = *(s32 *) (data_021555f8 + v * 4 + 4);
        }
        if (iVar15 != 0) {
            iVar15 = (s8) data_0214da84[6];
            if (iVar15 < 0 || iVar15 >= 3) {
                pbVar6 = 0;
            } else {
                pbVar6 = *(u8 **) (data_0214da84 + iVar15 * 4 + 0x54);
            }
            if (pbVar6 != 0) {
                *(pbVar6 + 0xb0) = *(pbVar6 + 0xb0) & ~2;
            }
        }
    }

    iVar10 = 0;
    do {
        puVar5 = *(u32 **) (data_0214da84 + iVar10 * 4 + 0x48);
        if (puVar5 != 0) {
            func_020c7c48((u16 *) puVar5);
        }
        iVar10 = (s16) (iVar10 + 1);
    } while (iVar10 < 3);
}
