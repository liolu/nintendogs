/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 trig;
    u16 cont;
} Pad;

extern Pad data_02149e3c;
extern s32 data_ov021_02157390;

void func_020821c8(s32);
void func_0208221c(void);
s32 func_020823b0(void);
void func_ov021_02156eb8(s32);

void func_ov021_02156d4c(void) {
    if ((u16) (data_02149e3c.trig & 1)) {
        if (data_ov021_02157390 == 1) {
            func_020821c8(2);
            func_0208221c();
            func_ov021_02156eb8(8);
        } else {
            func_020821c8(1);
            func_ov021_02156eb8(5);
        }
    } else if ((u16) (data_02149e3c.trig & 2)) {
        func_020821c8(2);
        func_ov021_02156eb8(2);
    }
    if (func_020823b0()) {
        data_ov021_02157390 = 1;
        func_0208221c();
    }
}
