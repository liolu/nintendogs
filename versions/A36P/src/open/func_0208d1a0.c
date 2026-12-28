#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5044];
    u16 unk_5044;
    s16 unk_5046;
} Obj;

void *func_020038b8(s32, s32);                      /* extern */
void func_0206c834(M2C_UNK, void *, s32);           /* extern */
void func_02088364(void *);                         /* extern */
void func_02006700(s32, M2C_UNK);                   /* extern */
void func_0208d284(void);                           /* extern */

void func_0208d1a0(s32 arg0, s32 arg1) {
    s16 *p;
    s8 *arr;
    s16 i;
    Obj *entry;
    s32 off;
    s32 n;
    volatile u32 fill;

    p                = (s16 *) func_020038b8(arg0, 8);
    *p               = (s16) (arg1 * 4 + 1);
    n                = *p;
    *(s32 *) (p + 2) = (s32) func_020038b8(arg0, n * 0x5048u);
    i                = 0;
    if (*p > 0) {
        off = 0;
        do {
            arr   = (s8 *) *(s32 *) (p + 2);
            entry = (Obj *) (arr + off);
            fill  = 0;
            func_0206c834(fill, (s8 *) entry, 0x5000);
            func_02088364((s8 *) entry + 0x5000);
            entry->unk_5044 = 0xFFFF;
            entry->unk_5046 = 0;
            i               = (s16) (i + 1);
            off += 0x5048;
        } while (i < *p);
    }
    data_02157ccc = (s32) p;
    func_02006700(0xC, (s32) func_0208d284);
}
