/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170520 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_020268e0(s32 a);
extern void func_0202554c(s32 a);
extern void func_02033d7c(s32 a);
extern void func_020ae7fc(void);

void func_ov002_0216c0e0(Obj *param_1) {
    param_1->unk_152 = 20;
    param_1->unk_156 = 1;
    param_1->unk_93  = 5;
    param_1->unk_98  = 1;
    func_020268e0((s32) param_1);
    func_0202554c((s32) param_1);
    *(vu32 *) ((u8 *) (s32) param_1 + 0x188) = *(vu32 *) ((u8 *) (s32) param_1 + 0x188) | 1;
    func_02033d7c((s32) param_1);
    if (*data_02153708 == 1) {
        func_020ae7fc();
    }
}
