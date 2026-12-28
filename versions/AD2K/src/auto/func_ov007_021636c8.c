/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_02160794 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct SaveData {
    u8 body[0x74f2];
    u8 tail[6];
} SaveData;

extern SaveData *data_ov007_02163dc8;
extern void *data_ov007_02163dc0;
extern s32 data_ov007_02163c0c;
extern s32 data_ov007_02163dc4;
extern char data_ov007_02163cb0[];

extern void *func_020869ec(void *heap, u32 size);
extern void func_ov007_02161fa8(void *heap, void *buf, u32 size);
extern void func_0209469c(void *p);
extern void *func_0208d128(void *heap, const char *path);
extern void func_02067ff8(const void *src, void *dst, u32 size);

void func_ov007_021636c8(void *heap) {
    void *buf;
    s16 i;
    BOOL empty;

    data_ov007_02163dc8 = func_020869ec(heap, sizeof(SaveData));
    buf                 = func_020869ec(heap, sizeof(SaveData));
    data_ov007_02163c0c = 36000;
    data_ov007_02163dc0 = buf;
    data_ov007_02163dc4 = 0;
    func_ov007_02161fa8(heap, buf, sizeof(SaveData));
    func_0209469c(data_ov007_02163dc8);
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (data_ov007_02163dc8->tail[i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (empty) {
        buf = func_0208d128(heap, data_ov007_02163cb0);
        func_02067ff8(buf, data_ov007_02163dc8, sizeof(SaveData));
    }
}
