/* compiler: 1.2/base */
/* func_02105f94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0206b8f0(void);
extern void func_0206b4b4(u32 a);
extern void func_0206b494(void);
extern void func_0206b474(void);
extern void func_0206b3d0(u32 a);

void func_020e78cc(u8 *param_1) {
    s32 iVar1;
    iVar1 = func_0206b8f0();
    switch (iVar1) {
        case 6:
            switch (*(u16 *) (param_1 + 0x14)) {
                case 0:
                    func_0206b4b4(0);
                    return;
                case 1:
                    func_0206b4b4(1);
                    return;
            }
            return;
        case 9:
            switch (*(u16 *) (param_1 + 0x14)) {
                case 0:
                    func_0206b494();
                    return;
                case 1:
                    func_0206b474();
                    return;
            }
            return;
        case 13:
            switch (*(u16 *) (param_1 + 0x14)) {
                case 0:
                    func_0206b3d0(1);
                    return;
                case 2:
                    func_0206b3d0(0);
                    return;
            }
            return;
    }
}
