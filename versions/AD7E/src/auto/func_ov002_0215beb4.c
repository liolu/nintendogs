/* compiler: 1.2/base */
/* func_ov002_0215c054_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u32 *data_ov002_0215c6a0;
extern u8 data_0214f700[];
extern u8 data_0214f728[];
extern s32 func_02003a80(void);
extern void func_02003c80(u32 a);
extern void func_02003d10(u32 a);
extern s32 func_02003aec(void);
extern void func_ov002_0215c0c0(void);
extern void func_0207d000(u32 a, u32 b, u32 c, u32 d);
extern void func_02003e00(u32 a);

s32 func_ov002_0215beb4(void) {
    s32 iVar2;
    s32 uVar4;

    uVar4 = 1;
    switch (data_ov002_0215c6a0[0]) {
        case 0:
            iVar2 = func_02003a80();
            if (iVar2 != 0) {
                data_ov002_0215c6a0[0] = 1;
                data_ov002_0215c6a0[1] = 0;
            }
            break;
        case 1:
            data_ov002_0215c6a0[1] = data_ov002_0215c6a0[1] + 1;
            if ((s32) data_ov002_0215c6a0[1] >= 3600) {
                func_02003c80(30);
                data_ov002_0215c6a0[0] = 2;
                data_ov002_0215c6a0[1] = 0;
            } else {
                if ((s32) data_ov002_0215c6a0[1] >= 90) {
                    if ((u16) (*(u16 *) data_0214f700 & 0x0c0b) != 0 || (((Obj *) data_0214f728)->unk_02 & 1) != 0) {
                        func_02003c80(30);
                        data_ov002_0215c6a0[0] = 2;
                        data_ov002_0215c6a0[1] = 0;
                    }
                    func_ov002_0215c0c0();
                }
            }
            break;
        case 2:
            data_ov002_0215c6a0[1] = data_ov002_0215c6a0[1] + 1;
            iVar2                  = data_ov002_0215c6a0[1];
            if (iVar2 < 30) {
                func_ov002_0215c0c0();
            } else if (iVar2 == 30) {
                func_0207d000(31, 0, data_ov002_0215c6a0[9], 0x200);
                func_0207d000(22, 0, data_ov002_0215c6a0[10], 0x8000);
                func_0207d000(26, 0, data_ov002_0215c6a0[11], 0x800);
                func_02003e00(30);
            } else if (iVar2 >= 60) {
                data_ov002_0215c6a0[0] = 3;
                data_ov002_0215c6a0[1] = 0;
            }
            break;
        case 3:
            data_ov002_0215c6a0[1] = data_ov002_0215c6a0[1] + 1;
            if ((s32) data_ov002_0215c6a0[1] >= 240) {
                data_ov002_0215c6a0[0] = 4;
                data_ov002_0215c6a0[1] = 0;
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
