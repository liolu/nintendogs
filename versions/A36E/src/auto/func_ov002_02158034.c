/* compiler: 1.2/base */
/* func_ov002_0215c054 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u32 *data_ov002_02158820;
extern u8 data_0214b47c[];
extern u8 data_0214b4a4[];
extern s32 func_02003a00(void);
extern void func_02003c00(u32 a);
extern void func_02003c90(u32 a);
extern s32 func_02003a6c(void);
extern void func_ov002_02158240(void);
extern void func_0207c234(u32 a, u32 b, u32 c, u32 d);
extern void func_02003d80(u32 a);

s32 func_ov002_02158034(void) {
    s32 iVar2;
    s32 uVar4;

    uVar4 = 1;
    switch (data_ov002_02158820[0]) {
        case 0:
            iVar2 = func_02003a00();
            if (iVar2 != 0) {
                data_ov002_02158820[0] = 1;
                data_ov002_02158820[1] = 0;
            }
            break;
        case 1:
            data_ov002_02158820[1] = data_ov002_02158820[1] + 1;
            if ((s32) data_ov002_02158820[1] >= 3600) {
                func_02003c00(30);
                data_ov002_02158820[0] = 2;
                data_ov002_02158820[1] = 0;
            } else {
                if ((s32) data_ov002_02158820[1] >= 90) {
                    if ((u16) (*(u16 *) data_0214b47c & 0x0c0b) != 0 || (((Obj *) data_0214b4a4)->unk_02 & 1) != 0) {
                        func_02003c00(30);
                        data_ov002_02158820[0] = 2;
                        data_ov002_02158820[1] = 0;
                    }
                    func_ov002_02158240();
                }
            }
            break;
        case 2:
            data_ov002_02158820[1] = data_ov002_02158820[1] + 1;
            iVar2                  = data_ov002_02158820[1];
            if (iVar2 < 30) {
                func_ov002_02158240();
            } else if (iVar2 == 30) {
                func_0207c234(31, 0, data_ov002_02158820[9], 0x200);
                func_0207c234(22, 0, data_ov002_02158820[10], 0x8000);
                func_0207c234(26, 0, data_ov002_02158820[11], 0x800);
                func_02003d80(30);
            } else if (iVar2 >= 60) {
                data_ov002_02158820[0] = 3;
                data_ov002_02158820[1] = 0;
            }
            break;
        case 3:
            data_ov002_02158820[1] = data_ov002_02158820[1] + 1;
            if ((s32) data_ov002_02158820[1] >= 240) {
                data_ov002_02158820[0] = 4;
                data_ov002_02158820[1] = 0;
                func_02003c90(60);
            }
            break;
        case 4:
            iVar2 = func_02003a6c();
            if (iVar2 != 0) {
                uVar4 = 0;
            }
            break;
    }
    return uVar4;
}
