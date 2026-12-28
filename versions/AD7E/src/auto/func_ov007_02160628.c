/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_02160794 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct SaveData {
    u8 body[0x74f2];
    u8 tail[6];
} SaveData;

extern SaveData *data_ov007_02160d28;
extern void *data_ov007_02160d20;
extern s32 data_ov007_02160b6c;
extern s32 data_ov007_02160d24;
extern char data_ov007_02160c10[];

extern void *func_02003928(void *heap, u32 size);
extern void func_ov007_0215ef08(void *heap, void *buf, u32 size);
extern void func_020ba2a0(void *p);
extern void *func_020b3358(void *heap, const char *path);
extern void func_0206cf98(const void *src, void *dst, u32 size);

void func_ov007_02160628(void *heap) {
    void *buf;
    s16 i;
    BOOL empty;

    data_ov007_02160d28 = func_02003928(heap, sizeof(SaveData));
    buf                 = func_02003928(heap, sizeof(SaveData));
    data_ov007_02160b6c = 36000;
    data_ov007_02160d20 = buf;
    data_ov007_02160d24 = 0;
    func_ov007_0215ef08(heap, buf, sizeof(SaveData));
    func_020ba2a0(data_ov007_02160d28);
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (data_ov007_02160d28->tail[i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (empty) {
        buf = func_020b3358(heap, data_ov007_02160c10);
        func_0206cf98(buf, data_ov007_02160d28, sizeof(SaveData));
    }
}
