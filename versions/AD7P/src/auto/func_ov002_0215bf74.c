/* compiler: 1.2/base */
/* func_ov002_0215c054 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_ov002_0215c720;
extern u8 data_0214f800[];
extern u8 data_0214f828[];
extern s32 func_02003a80(void);
extern void func_02003c80(u32 a);
extern void func_02003d10(u32 a);
extern s32 func_02003aec(void);
extern void func_ov002_0215c148(void);

s32 func_ov002_0215bf74(void) {
    s32 iVar2;
    s32 uVar4;

    uVar4 = 1;
    switch (data_ov002_0215c720[0]) {
        case 0:
            iVar2 = func_02003a80();
            if (iVar2 != 0) {
                data_ov002_0215c720[0] = 1;
                data_ov002_0215c720[1] = 0;
            }
            break;
        case 1:
            data_ov002_0215c720[1] = data_ov002_0215c720[1] + 1;
            if ((s32) data_ov002_0215c720[1] >= 3600) {
                func_02003c80(30);
                data_ov002_0215c720[0] = 2;
                data_ov002_0215c720[1] = 0;
            } else {
                if ((s32) data_ov002_0215c720[1] >= 90) {
                    if ((u16) (*(u16 *) data_0214f800 & 0x0c0b) != 0 || (*(u16 *) (data_0214f828 + 2) & 1) != 0) {
                        func_02003c80(30);
                        data_ov002_0215c720[0] = 2;
                        data_ov002_0215c720[1] = 0;
                    }
                    func_ov002_0215c148();
                }
            }
            break;
        case 2:
            data_ov002_0215c720[1] = data_ov002_0215c720[1] + 1;
            iVar2                  = data_ov002_0215c720[1];
            if (iVar2 < 30) {
                func_ov002_0215c148();
            } else if (iVar2 == 30) {
                data_ov002_0215c720[0] = 4;
                data_ov002_0215c720[1] = 0;
                func_02003d10(60);
            } else if (iVar2 >= 60) {
                data_ov002_0215c720[0] = 3;
                data_ov002_0215c720[1] = 0;
            }
            break;
        case 3:
            data_ov002_0215c720[1] = data_ov002_0215c720[1] + 1;
            if ((s32) data_ov002_0215c720[1] >= 240) {
                data_ov002_0215c720[0] = 4;
                data_ov002_0215c720[1] = 0;
                func_02003d10(60);
            }
            break;
        case 4:
            iVar2 = func_02003aec();
            if (iVar2 != 0) {
                uVar4 = 0;
            }
            break;
    }
    return uVar4;
}
