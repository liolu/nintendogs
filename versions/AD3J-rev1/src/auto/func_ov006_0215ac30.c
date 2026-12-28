/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov006_02160794 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void *data_ov006_0215bc2c;
extern s16 data_ov006_0215bc20;

typedef struct SaveData {
    u8 body[0x74f2];
    u8 tail[6];
} SaveData;

extern void *func_02003844(void *heap, u32 size);
extern void func_ov006_0215a664(void *heap, void *buf, u32 size);
extern void func_020c8eb4(void *p);
extern void *func_020c23f4(void *heap, const char *path);
extern void func_0206dfd4(const void *src, void *dst, u32 size);

void func_ov006_0215ac30(void *heap) {
    void *buf;
    s16 i;
    BOOL empty;

    data_ov006_0215bc34 = (s32) (func_02003844(heap, sizeof(SaveData)));
    buf                 = func_02003844(heap, sizeof(SaveData));
    data_ov006_0215bc2c = buf;
    func_ov006_0215a664(heap, buf, sizeof(SaveData));
    data_ov006_0215bc20 = 0;
    func_020c8eb4(((SaveData *) data_ov006_0215bc34));
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (((SaveData *) data_ov006_0215bc34)->tail[i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (empty) {
        buf = func_020c23f4(heap, (const char *) data_ov006_0215ba00);
        func_0206dfd4(buf, ((SaveData *) data_ov006_0215bc34), sizeof(SaveData));
    }
}
