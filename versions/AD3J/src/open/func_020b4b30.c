#include "m2c.h"

typedef struct {
    u32 unk_0x00;       /* 0x00: two s16 halves */
    s16 id;             /* 0x04 */
    u8 unk_06[0x6];
    u16 unk_0x0C;       /* 0x0C */
    u8 unk_0e[0x6];
    u16 unk_0x14;       /* 0x14 */
    u8 unk_16[0xA];
} Unk_020b4b30;

extern Unk_020b4b30 data_0213f8b8[];

extern s32 func_02103368(void);
extern void func_020efa00(s32);
s32 func_020b4b30(Unk_020b4b30 *arg0, s32 arg1, s32 arg2) {
    s32 count;
    Unk_020b4b30 *p;
    s32 ret;

    count = 0;
    ret   = func_02103368();
    p     = data_0213f8b8;
    func_020efa00(ret);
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
