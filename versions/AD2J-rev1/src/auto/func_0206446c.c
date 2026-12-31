/* compiler: 1.2/b56 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
} Entry;

u8 func_0206446c(s32 arg0, s32 arg1, s32 arg2) {
    Entry *e = &((Entry *) &data_0214d4c0)[arg0];

    e->unk_00 = arg1;
    e->unk_04 = arg2;
    {
        u8 *count = &e->unk_08;
        (*count)++;
    }
    return e->unk_08;
}
