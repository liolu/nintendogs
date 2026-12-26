#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} Obj;
extern void *data_02159e70;
void func_020eb428(void) {
    s32 i;
    s32 j;
    u8 *p;

    for (j = 0; j < 4; j++) {
        p = (u8 *) data_02159e70 + 0x283C + (j << 11);
        for (i = 0; i < 0x80; i++) {
            ((Obj *) p)->unk_06   = 0;
            ((Obj *) p)->unk_08   = 0;
            ((Obj *) p)->unk_0a = 0;
            ((Obj *) p)->unk_0c = 0;
            p += 0x10;
        }
    }
}
