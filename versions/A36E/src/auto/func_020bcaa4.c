/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df15c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215396c;

extern u32 data_02153958;
extern u32 data_02153954;
extern u32 data_02153944;
extern u32 data_0215397c;
extern u32 data_02153908;
extern u32 data_02153924;
extern u32 data_02153920;
extern s32 data_0213f2b0;

extern void func_020bd588(void);

void func_020bcaa4(void) {
    u32 v;
    if (data_02153958 == 0) {
        if (data_02153954 == 0) {
            func_020bd588();
            data_02153944 = 0;
            data_02153954 = 0;
        } else {
            v                       = data_0215397c;
            *(u8 *) &data_02153908  = 2;
            data_02153924           = v;
            *(u16 *) &data_02153920 = 0;
            data_0215396c           = 0;
        }
    }
    data_0213f2b0 = -7;
}
