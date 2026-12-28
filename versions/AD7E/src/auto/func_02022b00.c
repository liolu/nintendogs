/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_02022b10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    u8 unk_22[0x8];
    u16 unk_2a;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
    u16 unk_2e;
} Obj;

static inline void SwapA(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02022b00(void) {
    s32 i;
    u32 *p;
    s32 neg;
    i = 0;
    do {
        if (*(u32 **) (((u8 *) data_0214fb88) + i * 4 + 0x73e0) != 0) {
            p = *(u32 **) (*(u8 **) (((u8 *) data_0214fb88) + i * 4 + 0x73e0) + 8);
            if (p != 0) {
                do {
                    ((Obj *) p)->unk_2e = ((Obj *) p)->unk_2c;
                    p                   = (u32 *) *p;
                } while (p != 0);
            }
            p = *(u32 **) (*(u8 **) (((u8 *) data_0214fb88) + i * 4 + 0x73e0) + 0x10);
            if (p != 0) {
                do {
                    ((Obj *) p)->unk_2e = ((Obj *) p)->unk_2c;
                    p                   = (u32 *) *p;
                } while (p != 0);
            }
            *(u32 *) (*(u8 **) (((u8 *) data_0214fb88) + i * 4 + 0x73e0) + 0x1c) =
                (*(u32 *) (*(u8 **) (((u8 *) data_0214fb88) + i * 4 + 0x73e0) + 0x1c) & 0xfffffffe) | 1;
        }
        *(u32 *) (((u8 *) data_0214fb88) + i * 4 + 0x73e0) = 0;
        i                                                  = (s16) (i + 1);
    } while (i < 9);
    neg = -1;
    SwapA(0, (u8 *) (((u8 *) data_0214fb88) + 12));
    ((Unk1 *) ((u8 *) data_0214fb88))->unk_2a = 0;
    SwapB(neg, (u8 *) (((u8 *) data_0214fb88) + 10));
    ((Unk1 *) ((u8 *) data_0214fb88))->unk_20 = neg;
}
