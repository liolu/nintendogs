/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x20];
} File;

extern char data_0213b82c[];
extern void func_02087bec(File *file);
extern s32 func_0208789c(File *file, const char *name);
extern void *func_020038a8(void *heap, u32 size);
extern void func_02087740(File *file, void *dst, u32 size);
extern void func_02087854(File *file);
extern s32 func_02077eb0(void *data, s32 arg1);

s32 func_02089b70(void *heap, s32 id) {
    File file;
    s32 result = 0;
    char *name = 0;

    if (id == 0x1f) {
        name = data_0213b82c;
    }
    if (name != 0) {
        u32 size;
        void *data;

        result = 0;
        func_02087bec(&file);
        if (func_0208789c(&file, name) != 0) {
            size = file.startPosition - file.unk_20;
            data = func_020038a8(heap, size);
            func_02087740(&file, data, size);
            func_02087854(&file);
            result = func_02077eb0(data, 0);
        }
    }
    return result;
}
