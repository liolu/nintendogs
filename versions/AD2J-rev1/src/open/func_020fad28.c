#include "m2c.h"

typedef struct {
    u32 unk_0x00;       /* 0x00: two s16 halves */
    s16 id;             /* 0x04 */
    u8 unk_06[0x6];
    u16 unk_0x0C;       /* 0x0C */
    u8 unk_0e[0x6];
    u16 unk_0x14;       /* 0x14 */
    u8 unk_16[0xA];
} Unk_020fad28;

extern Unk_020fad28 data_0213d4d0[];

extern s32 func_020c9538(void);
extern void func_020b53f4(s32);
s32 func_020fad28(Unk_020fad28 *arg0, s32 arg1, s32 arg2) {
    s32 count;
    Unk_020fad28 *p;
    s32 ret;

    count = 0;
    ret   = func_020c9538();
    p     = data_0213d4d0;
    func_020b53f4(ret);
    while (p->id != -1) {
        if (*(s16 *) &p->unk_0x00 == arg2 && p->unk_0x0C != 0) {
            if ((p->unk_0x14 & 0x100) == 0 || ret != *(s16 *) ((s8 *) &p->unk_0x00 + 2)) {
                *arg0 = *p;
                arg0++;
                count++;
            }
        }
        p++;
    }
    return count;
}
