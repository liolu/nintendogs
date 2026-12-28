#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5c];
    void *unk_5c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u8 unk_20[0x4c];
    s16 unk_6c;
    u8 unk_6e[0x6];
    void *unk_74;
} Obj;
void func_0208d010(s32, s32, s32);
void func_0208cf9c(Obj *arg0, s16 arg1, s16 arg2) {
    Unk1 *obj = (Unk1 *) ((u8 *) arg0->unk_1c);
    s16 i;

    *(s32 *) ((u8 *) obj->unk_5c + arg2 * 0xC) = (s32) ((u8 *) arg0->unk_74 + arg1 * 0x24);
    for (i = 0; i < arg0->unk_6c; i++) {
        *(s32 *) ((u8 *) arg0->unk_74 + i * 0x24) = 0;
    }
    func_0208d010((s32) arg0, 0, (s32) arg0->unk_74);
}
