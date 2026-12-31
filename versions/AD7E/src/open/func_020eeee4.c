/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x4];
    u16 unk_04;
    u8 pad_6[0xa];
} Ent;
void func_020eeee4(void) {
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215b8b4 + 0x2840) + 0x80;
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 1;
        }
    }
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215b8b4 + 0x2840);
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 1;
        }
    }
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215b8b4 + 0x2840) + 0x180;
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 1;
        }
    }
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215b8b4 + 0x2840) + 0x100;
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 2;
        }
    }
}
