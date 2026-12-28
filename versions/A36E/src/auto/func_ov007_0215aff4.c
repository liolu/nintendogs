/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_02160794 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void *data_ov007_0215bfec;
extern s16 data_ov007_0215bfe0;

typedef struct SaveData {
    u8 body[0x74f2];
    u8 tail[6];
} SaveData;

extern void *func_020038a8(void *heap, u32 size);
extern void func_ov007_0215aa28(void *heap, void *buf, u32 size);
extern void func_02090cc0(void *p);
extern void *func_0208a1a8(void *heap, const char *path);
extern void func_0206c230(const void *src, void *dst, u32 size);

void func_ov007_0215aff4(void *heap) {
    void *buf;
    s16 i;
    BOOL empty;

    data_ov007_0215bff4 = (s32) (func_020038a8(heap, sizeof(SaveData)));
    buf                 = func_020038a8(heap, sizeof(SaveData));
    data_ov007_0215bfec = buf;
    func_ov007_0215aa28(heap, buf, sizeof(SaveData));
    data_ov007_0215bfe0 = 0;
    func_02090cc0(((SaveData *) data_ov007_0215bff4));
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (((SaveData *) data_ov007_0215bff4)->tail[i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (empty) {
        buf = func_0208a1a8(heap, (const char *) data_ov007_0215bdc0);
        func_0206c230(buf, ((SaveData *) data_ov007_0215bff4), sizeof(SaveData));
    }
}
