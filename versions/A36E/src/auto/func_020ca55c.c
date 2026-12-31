/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020b9d00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    u32 unk_88;
    s16 unk_8c;
    u8 pad_8e[0x2];
} Obj;

extern void func_020ca190(void);
extern void func_0208cc5c(u8 *p, u32 f);
extern u32 func_01ffdb08(s32 v);
extern void func_020276a4(u32 a, u32 b);

void func_020ca55c(Obj *param_1, u32 param_2, s32 param_3) {
    u32 iVar2;
    param_1->unk_88 = param_2;
    param_1->unk_8c = (s16) param_3;
    func_0208cc5c((u8 *) param_1, (u32) func_020ca190);
    iVar2 = func_01ffdb08(param_3);
    func_020276a4(iVar2, 0);
    switch (param_1->unk_88) {
        case 0x23:
            break;
        case 0x24:
            break;
        case 0x25:
            break;
        case 0x26:
            break;
        case 0x27:
            break;
        case 0x28:
            break;
        case 0x29:
            goto END;
        case 0x2a:
            break;
        case 0x2b:
            goto END;
        case 0x2c:
            break;
        case 0x2d:
            break;
        case 0x2e:
            break;
        case 0x2f:
            break;
        case 0x30:
            break;
        case 0x31:
            break;
        case 0x32:
            break;
        case 0x33:
            break;
        default:
            goto END;
    }
    func_020276a4(iVar2, 1);
END:
}
