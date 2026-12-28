/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_02160794 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void *data_ov007_0215e8c8;
extern s16 data_ov007_0215e8b8;
extern char data_ov007_0215e688[];

typedef struct SaveData {
    u8 body[0x74f2];
    u8 tail[6];
} SaveData;

extern void *func_020038a8(void *heap, u32 size);
extern void func_ov007_0215cf8c(void *heap, void *buf, u32 size);
extern void func_020ce668(void *p);
extern void *func_020c79a0(void *heap, const char *path);
extern void func_0206cbdc(const void *src, void *dst, u32 size);

void func_ov007_0215d5f8(void *heap) {
    void *buf;
    s16 i;
    BOOL empty;

    data_ov007_0215e8d0 = (s32) (func_020038a8(heap, sizeof(SaveData)));
    buf                 = func_020038a8(heap, sizeof(SaveData));
    data_ov007_0215e8c8 = buf;
    func_ov007_0215cf8c(heap, buf, sizeof(SaveData));
    data_ov007_0215e8b8 = 0;
    func_020ce668(((SaveData *) data_ov007_0215e8d0));
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (((SaveData *) data_ov007_0215e8d0)->tail[i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (empty) {
        buf = func_020c79a0(heap, data_ov007_0215e688);
        func_0206cbdc(buf, ((SaveData *) data_ov007_0215e8d0), sizeof(SaveData));
    }
}
