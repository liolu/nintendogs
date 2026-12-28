/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170430 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_0202687c(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_02034198(u8 *p);
extern void func_02107ee8(void);

void func_ov003_02170290(Obj *param_1) {
    param_1->unk_152        = 22;
    param_1->unk_156        = 1;
    *((u8 *) param_1 + 147) = 5;
    *((u8 *) param_1 + 152) = 1;
    func_0202687c((u8 *) param_1);
    func_020255a4((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x948) = *(vu32 *) ((u8 *) param_1 + 0x948) | 1;
    func_02034198((u8 *) param_1);
    if (*data_02159290 == 1) {
        func_02107ee8();
    }
}
