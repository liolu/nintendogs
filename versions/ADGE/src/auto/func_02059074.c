/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059394 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
    u8 unk_15a[0x30a];
    u32 unk_464;
} Obj;

extern u32 func_02034e44(s32 p);
extern void func_02026468(s32 p);
extern void func_02025690(s32 p);

void func_02059074(Obj *param_1) {
    s32 iVar2;

    param_1->unk_152 = 242;
    param_1->unk_158 = (u16) func_02034e44((s32) param_1);
    param_1->unk_93  = 5;
    param_1->unk_97  = 1;
    func_02026468((s32) param_1);
    func_02025690((s32) param_1);
    iVar2            = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84   = iVar2;
    param_1->unk_464 = (u16) (((u32) iVar2 << 16) >> 31);
}
