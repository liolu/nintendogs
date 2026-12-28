#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 words[8];       /* 0x00..0x1F, copied as words */
} Unk_020b534c;

#define FIELD_ID(p) M2C_FIELD((p), s16 *, 4)
#define FIELD_MASK(p) M2C_FIELD((p), u16 *, 0xC)

extern void func_020b53f4(void);

/* table walk */
s32 func_020b534c(s32 arg0, Unk_020b534c *arg1, u16 arg2) {
    Unk_020b534c *p = ((Unk_020b534c *) data_0213d4d0);
    u16 n           = 0;

    func_020b53f4();
    for (; FIELD_ID(p) != -1 && arg2 - 1 > 0; p++) {
        if (FIELD_ID(p) == arg0 && FIELD_MASK(p) != 0) {
            *arg1 = *p;
            arg1++;
            arg2--;
            n++;
        }
    }
    FIELD_ID(arg1) = -1;
    return n;
}
