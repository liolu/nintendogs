/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

extern u16 *data_0215a04c;
extern void func_020266e8(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_020e1478(void);

void func_ov003_0216e728(Obj *param_1)
{
    param_1->unk_152 = 17;
    param_1->unk_156 = 1;
    param_1->unk_93 = 5;
    param_1->unk_98 = 1;
    func_020266e8((u8 *) param_1);
    func_02025594((u8 *) param_1);
    param_1->unk_948 |= 1;
    func_02033e78((u8 *) param_1);
    if (*data_0215a04c == 1) {
        func_020e1478();
    }
}
