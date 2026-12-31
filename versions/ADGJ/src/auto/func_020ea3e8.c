/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c;
    s32 unk_10;
} Req;

extern u8 *data_021554e8;
extern void func_020e8f88(u32 a);
extern void func_020e5b10(void);
extern u32 func_020e9458(void);
extern void func_020e9344(s32 a);

static inline void SetParam(u8 a, s32 b) {
    *(u8 *) (data_021554e8 + 0xfccc)  = a;
    *(s32 *) (data_021554e8 + 0xfcd0) = b;
}

void func_020ea3e8(void) {
    u8 *p  = data_021554e8 + 0xc4;
    Req *r = (Req *) (p + 0x254);

    if (*(s32 *) (p + 0x240) == 0) {
        return;
    }
    SetParam(r->unk_0c, r->unk_10);
    switch (r->unk_08) {
        case 0:
            func_020e8f88(27);
            *(s32 *) (data_021554e8 + 0x988) = 10;
            break;
        case 1:
            func_020e8f88(31);
            *(s32 *) (data_021554e8 + 0x988) = 15;
            func_020e5b10();
            break;
        case 2:
            func_020e8f88(37);
            *(s32 *) (data_021554e8 + 0x988) = 20;
            if (func_020e9458() < 4) {
                func_020e9344(2);
            } else {
                func_020e9344(3);
            }
            break;
    }
}
