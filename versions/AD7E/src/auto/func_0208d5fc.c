/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020e2514 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213ef9c;

extern u32 data_021567b8;
extern u32 data_021567dc;
extern u32 data_021567a4;
extern u32 data_02156784;
extern u32 data_021567b4;
extern u8 data_02156768[];
extern u16 data_02156780[];
extern u8 data_02156764[];
extern u16 data_02156770[];
extern u32 data_0213efa0;
extern u32 func_02090420(void);
extern void func_0208e08c(void);

void func_0208d5fc(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_021567b8 != 0) {
        v = func_02090420();
        if (v == 0x20000000 || v == 0x10000000) {
            data_021567b8 = 0;
        }
    }
    data_02156784    = data_021567dc;
    iVar8            = data_021567a4;
    data_021567b4    = iVar8;
    data_02156768[0] = 5;
    if (iVar8 == 0) {
        func_0208e08c();
        data_02156780[0] = 3000;
    } else if ((s16) data_02156780[0] < 3000) {
        data_02156780[0] = 3000;
    }
    sVar1            = (s16) data_02156780[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_02156764[0] = zero;
    one              = 1;
    data_02156770[0] = t;
    data_02156780[0] = zero;
    data_0213efa0    = 0xffffffff;
    data_0213ef9c    = one << param_1;
}
