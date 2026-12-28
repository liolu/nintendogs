/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_02160794 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct SaveData {
    u8 body[0x74f2];
    u8 tail[6];
} SaveData;

extern SaveData *data_ov007_02160cc8;
extern void *data_ov007_02160cc0;
extern s32 data_ov007_02160b2c;
extern s32 data_ov007_02160cc4;
extern char data_ov007_02160bd0[];

extern void *func_020038b8(void *heap, u32 size);
extern void func_ov007_0215ef08(void *heap, void *buf, u32 size);
extern void func_02093544(void *p);
extern void *func_0208c634(void *heap, const char *path);
extern void func_0206cfc4(const void *src, void *dst, u32 size);

void func_ov007_021605f4(void *heap) {
    void *buf;
    s16 i;
    BOOL empty;

    data_ov007_02160cc8 = func_020038b8(heap, sizeof(SaveData));
    buf                 = func_020038b8(heap, sizeof(SaveData));
    data_ov007_02160b2c = 36000;
    data_ov007_02160cc0 = buf;
    data_ov007_02160cc4 = 0;
    func_ov007_0215ef08(heap, buf, sizeof(SaveData));
    func_02093544(data_ov007_02160cc8);
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (data_ov007_02160cc8->tail[i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (empty) {
        buf = func_0208c634(heap, data_ov007_02160bd0);
        func_0206cfc4(buf, data_ov007_02160cc8, sizeof(SaveData));
    }
}
