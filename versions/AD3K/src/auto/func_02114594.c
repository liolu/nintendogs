/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x4];
    u16 unk_04;
    u8 pad_6[0xa];
} Ent;
void func_02114594(void) {
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215ec98 + 0x2840) + 0x80;
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 1;
        }
    }
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215ec98 + 0x2840);
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 1;
        }
    }
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215ec98 + 0x2840) + 0x180;
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 1;
        }
    }
    {
        int i;
        Ent *p;
        p = (Ent *) ((u8 *) data_0215ec98 + 0x2840) + 0x100;
        for (i = 0; i < 0x80; i++, p++) {
            p->unk_04 = 2;
        }
    }
}
