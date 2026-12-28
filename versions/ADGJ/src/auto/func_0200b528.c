/* compiler: 1.2/base */
/* func_0209e1e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020a1cf8(void *p, s32 a);
void func_020a1db8(void *p, s32 a, s32 b);
void func_020a1bf8(void *p, s32 a, s16 *b);
void func_020a1f94(void *p, s32 a);
void func_02010238(void);
void func_0200d3e0(void);
void func_02010d94(void *p, void *q);
void func_0206a0fc(void);
void func_020a1e88(void);

extern s16 data_0214a394;
extern u8 data_0214a3e4[];
extern u8 *data_02132970[];
extern u8 data_0214a3ec[];

void func_0200b528(void) {
    s32 xs;
    s32 ld;
    s16 local_20[4];
    u8 *r8 = data_0214a3e4;
    u8 *r7 = data_0214a3ec;
    u8 *r6;
    s32 iVar4;
    u8 *tbl;
    s32 iVar3;
    s32 prod;
    s32 x8;
    s32 kc;
    s32 lo;
    s32 hi;

    r6 = 0;
    if (data_0214a394 != -1) {
        r6 = data_02132970[data_0214a394];
    }
    if (r6 != 0 && r6[1] == '0') {
        if (*(s32 *) r8 != 0) {
            if (*(s32 *) (r8 + 0x40) != 0) {
                local_20[0] = -1;
                iVar4       = *(s16 *) (r8 + 50) + 256;
                tbl         = *(u8 **) (data_0214a3e4 + 0x54);
                func_020a1cf8(r8, iVar4);
                func_020a1db8(r8, 0xffff, *(s16 *) (tbl + (*(s16 *) (r8 + 50) + 100) * 2));
                if (*(s32 *) (r8 + 0x4c) == 0) {
                    func_020a1db8(r7, 0xffff, *(s16 *) (r8 + 50) << 1);
                }
                func_020a1bf8(r8, 3, local_20);
                iVar3 = local_20[0];
                if (iVar3 > 0 && iVar3 != *(s16 *) (r8 + 52)) {
                    prod                 = iVar3 * *(s32 *) (r6 + 4);
                    *(s32 *) (r8 + 0x3c) = (prod << 8) / 127;
                    *(s16 *) (r8 + 52)   = iVar3;
                    if (*(s16 *) (r6 + 2) == 0x16 && local_20[0] == 0x3b) {
                        func_02010238();
                    }
                } else {
                    *(s32 *) (r8 + 0x3c) += (iVar4 << 8) / 256;
                }
                {
                    u8 *p0 = data_0214a3e4;
                    if (data_0214a394 == 90) {
                        func_0200d3e0();
                    } else {
                        func_02010d94(p0, p0 + 0x12);
                    }
                }
            }
            if (data_0214a394 == 100) {
                func_0206a0fc();
            }
        } else {
            if (*(u16 *) (r8 + 56) == 0 && *(s32 *) (r8 + 0x40) != 0) {
                func_020a1f94(r7, 60);
                *(s32 *) (r8 + 0x3c) = -1;
                *(s32 *) (r8 + 0x4c) = 0;
            }
        }
    }
    if (*(s32 *) (r8 + 0x44) != 0) {
        if (*(s32 *) (r8 + 0x48) == 0) {
            func_020a1f94(r7, 0);
            *(s32 *) (r8 + 0x44) = 0;
        }
        if (*(s32 *) r7 != 0) {
            func_020a1db8(r7, 0xffff, *(s16 *) (r8 + 50) << 1);
        }
        *(s32 *) (r8 + 0x48) = 0;
    } else {
        if (*(s32 *) r8 == 0 && *(s32 *) (r8 + 0x40) != 0) {
            *(u16 *) (r8 + 56) += 1;
            if (*(u16 *) (r8 + 56) > 30) {
                func_020a1e88();
                *(u16 *) (r8 + 56) = 0;
            }
        }
    }
    if (*(s32 *) (r8 + 0x4c) == 0) {
        return;
    }
    if (!(*(s32 *) r7 != 0 && *(s32 *) (r8 + 0x50) != 0)) {
        func_020a1f94(r7, 0);
        *(s32 *) (r8 + 0x4c) = 0;
    }
    *(s32 *) (r8 + 0x50) = 0;
}
