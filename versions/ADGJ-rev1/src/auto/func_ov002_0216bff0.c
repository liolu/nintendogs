/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170430 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026824(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02033d7c(u8 *p);
extern void func_020ae7fc(void);

void func_ov002_0216bff0(Obj *param_1) {
    param_1->unk_152         = 22;
    param_1->unk_156         = 1;
    *((u8 *) param_1 + 0xac) = 5;
    *((u8 *) param_1 + 0xb1) = 1;
    func_02026824((u8 *) param_1);
    func_0202554c((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x188) = *(vu32 *) ((u8 *) param_1 + 0x188) | 1;
    func_02033d7c((u8 *) param_1);
    if (*data_02153708 == 1) {
        func_020ae7fc();
    }
}
