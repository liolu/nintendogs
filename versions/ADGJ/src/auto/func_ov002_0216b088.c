/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x4];
    u8 unk_b1;
    u8 pad_b2[0x9e];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;

extern void func_02030018(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_020e8eac(void);

void func_ov002_0216b088(Obj *param_1) {
    param_1->unk_150 = 17;
    param_1->unk_154 = 1;
    param_1->unk_ac  = 5;
    param_1->unk_b1  = 1;
    func_02030018((u8 *) param_1);
    func_0202eec4((u8 *) param_1);
    param_1->unk_188 |= 1;
    func_0203d6f4((u8 *) param_1);
    if (*data_021554b0 == 1) {
        func_020e8eac();
    }
}
