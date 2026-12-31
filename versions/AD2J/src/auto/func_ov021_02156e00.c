/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 trig;
    u16 cont;
} Pad;

extern Pad data_02149e3c;
extern s16 data_ov021_02157384;

s32 func_02086c24(void);
s32 func_020823b0(void);
void func_020822d8(void);
s32 func_02084334(void);
void func_ov021_02156eb8(s32);

void func_ov021_02156e00(void) {
    data_ov021_02157384--;
    if (func_02086c24()) {
        func_ov021_02156eb8(4);
        return;
    }
    if (func_020823b0() && data_ov021_02157384 > 0) {
        func_020822d8();
    }
    if (data_ov021_02157384 <= 0 && !func_02084334()) {
        func_ov021_02156eb8(8);
    }
    if ((u16) (data_02149e3c.trig & 2)) {
        func_ov021_02156eb8(2);
    }
}
