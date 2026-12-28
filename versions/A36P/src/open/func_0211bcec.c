#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 unk_0x00;       /* 0x00 */
    s16 id;             /* 0x04 */
    u8 unk_06[0xE];
    u16 mask;           /* 0x14 */
    s16 flag;           /* 0x16 */
    u8 unk_18[0x8];
} Unk_0211bcec;

s32 func_0211bcec(Unk_0211bcec *arg0, s32 arg1, s32 arg2) {
    Unk_0211bcec *p = ((Unk_0211bcec *) data_0214b3a4);
    s32 count       = 0;
    s32 match;

    while (p->id != -1) {
        match = 0;
        if ((p->mask & arg2) != 0) {
            if ((p->mask & 0x38) == 0) {
                goto set_match;
            }
            if (p->flag != 0) {
                match = 1;
            }
        }
        goto after;
    set_match:
        match = 1;
    after:
        if (match != 0) {
            *arg0 = *p;
            arg0++;
            count++;
        }
        p++;
    }
    return count;
}
