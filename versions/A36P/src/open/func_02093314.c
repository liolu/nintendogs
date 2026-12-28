#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    u32 unk_141c;
} Obj;
s8 *func_02093314(void) {
    s16 i;
    s8 *result = 0;
    s8 *p      = (s8 *) (((Obj *) data_02159034)->unk_141c + 0x568);

    for (i = 0; i < 0x14; i++) {
        if (p[0xE] != 0) {
            if (p[0xF] >= 0) {
                result = p;
                break;
            }
        }
        p += 0x10;
    }
    return result;
}
