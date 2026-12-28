/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_02160794 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct SaveData {
    u8 body[0x74f2];
    u8 tail[6];
} SaveData;

extern SaveData *data_ov007_02160e48;
extern void *data_ov007_02160e40;
extern s32 data_ov007_02160c8c;
extern s32 data_ov007_02160e44;
extern char data_ov007_02160d30[];

extern void *func_02003928(void *heap, u32 size);
extern void func_ov007_0215efc8(void *heap, void *buf, u32 size);
extern void func_020936f8(void *p);
extern void *func_0208c7d0(void *heap, const char *path);
extern void func_0206cf98(const void *src, void *dst, u32 size);

void func_ov007_02160754(void *heap) {
    void *buf;
    s16 i;
    BOOL empty;

    data_ov007_02160e48 = func_02003928(heap, sizeof(SaveData));
    buf                 = func_02003928(heap, sizeof(SaveData));
    data_ov007_02160c8c = 36000;
    data_ov007_02160e40 = buf;
    data_ov007_02160e44 = 0;
    func_ov007_0215efc8(heap, buf, sizeof(SaveData));
    func_020936f8(data_ov007_02160e48);
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (data_ov007_02160e48->tail[i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (empty) {
        buf = func_0208c7d0(heap, data_ov007_02160d30);
        func_0206cf98(buf, data_ov007_02160e48, sizeof(SaveData));
    }
}
