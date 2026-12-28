/* compiler: 1.2/base */
#include "ctx.h"
extern void func_0206c834(s32 v, void *dst, s32 size);

typedef struct Ent {
    u8 unk_00[0xc];
    void (*cb)(void *out, struct Ent *node, s32 flags);
    struct Ent *next;
} Ent;

s32 func_01ffe6cc(u32 *out, Ent *node, s32 idx) {
    volatile u32 zero;
    u16 flags;

    zero = 0;
    func_0206c834(zero, out, 0x58);
    out[0] = -1;
    do {
        flags = ((u16 *) ((u8 *) node + 0x1a))[idx];
        if (flags & 0x100) {
            node->cb(out, node, flags & 0xff);
            if (out[0] & 1) {
                out[1] = 0x1000;
                out[2] = 0x1000;
                out[3] = 0x1000;
            }
            if (out[0] & 8) {
                out[4] = 0x1000;
                out[5] = 0x1000;
                out[6] = 0x1000;
            }
            if (out[0] & 0x10) {
                out[7] = 0x1000;
                out[8] = 0x1000;
                out[9] = 0x1000;
            }
            if (out[0] & 2) {
                out[10] = 0x1000;
                out[14] = 0x1000;
                out[18] = 0x1000;
            }
            return 1;
        }
        node = node->next;
    } while (node != NULL);
    return 1;
}
