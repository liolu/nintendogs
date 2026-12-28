/* compiler: 1.2/base */
/* func_ov002_0215c054_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u32 *data_ov002_0215f740;
extern u8 data_0215ae48[];
extern u8 data_0215ae70[];
extern s32 func_02086b44(void);
extern void func_02086d44(u32 a);
extern void func_02086dd4(u32 a);
extern s32 func_02086bb0(void);
extern void func_ov002_0215f160(void);
extern void func_02078060(u32 a, u32 b, u32 c, u32 d);
extern void func_02086ec4(u32 a);

s32 func_ov002_0215ef54(void) {
    s32 iVar2;
    s32 uVar4;

    uVar4 = 1;
    switch (data_ov002_0215f740[0]) {
        case 0:
            iVar2 = func_02086b44();
            if (iVar2 != 0) {
                data_ov002_0215f740[0] = 1;
                data_ov002_0215f740[1] = 0;
            }
            break;
        case 1:
            data_ov002_0215f740[1] = data_ov002_0215f740[1] + 1;
            if ((s32) data_ov002_0215f740[1] >= 3600) {
                func_02086d44(30);
                data_ov002_0215f740[0] = 2;
                data_ov002_0215f740[1] = 0;
            } else {
                if ((s32) data_ov002_0215f740[1] >= 90) {
                    if ((u16) (*(u16 *) data_0215ae48 & 0x0c0b) != 0 || (((Obj *) data_0215ae70)->unk_02 & 1) != 0) {
                        func_02086d44(30);
                        data_ov002_0215f740[0] = 2;
                        data_ov002_0215f740[1] = 0;
                    }
                    func_ov002_0215f160();
                }
            }
            break;
        case 2:
            data_ov002_0215f740[1] = data_ov002_0215f740[1] + 1;
            iVar2                  = data_ov002_0215f740[1];
            if (iVar2 < 30) {
                func_ov002_0215f160();
            } else if (iVar2 == 30) {
                func_02078060(31, 0, data_ov002_0215f740[9], 0x200);
                func_02078060(22, 0, data_ov002_0215f740[10], 0x8000);
                func_02078060(26, 0, data_ov002_0215f740[11], 0x800);
                func_02086ec4(30);
            } else if (iVar2 >= 60) {
                data_ov002_0215f740[0] = 3;
                data_ov002_0215f740[1] = 0;
            }
            break;
        case 3:
            data_ov002_0215f740[1] = data_ov002_0215f740[1] + 1;
            if ((s32) data_ov002_0215f740[1] >= 240) {
                data_ov002_0215f740[0] = 4;
                data_ov002_0215f740[1] = 0;
                func_02086dd4(60);
            }
            break;
        case 4:
            iVar2 = func_02086bb0();
            if (iVar2 != 0) {
                uVar4 = 0;
            }
            break;
    }
    return uVar4;
}
