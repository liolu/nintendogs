/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02093d84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    u8 unk_88;
    u8 unk_89[0x625];
    u16 unk_6ae;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    u8 *unk_141c;
} Obj;

void func_02093b3c(void) {
    Unk1 *b    = (Unk1 *) (((Obj *) data_02158e98)->unk_141c);
    b->unk_88  = 0;
    b->unk_6ae = b->unk_6ae | 1;
}
