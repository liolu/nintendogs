#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1434];
    s32 unk_1434;
} Obj;
extern void *data_02159e38;
void *func_020cf000(s32 *arg0) {
    void *result = NULL;
    s16 i        = 0;
    s32 valid;
    s8 *p = (s8 *) ((Obj *) data_02159e38)->unk_1434 + 4;

    do {
        valid = 1;
        if (*(s32 *) p == 0 && ((Unk1 *) p)->unk_04 == 0) {
            valid = 0;
        }
        if (valid) {
            if (*(s32 *) p == arg0[0] && ((Unk1 *) p)->unk_04 == arg0[1]) {
                result = p;
                break;
            }
        }
        i++;
        p += 0xA4;
    } while (i < 0x32);
    return result;
}
