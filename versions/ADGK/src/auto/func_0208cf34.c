/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x2];
    void *unk_0c;
} Obj;

extern Obj *data_0215b2d0;
extern u32 data_02140c40[];
extern u32 data_02140c64[];
extern char data_02140f1c[];
extern char data_02140f2c[];

extern void func_0205a120(char *dst, u32 size, const char *format, ...);
extern void *func_0208cfcc(void *heap, u32 size, const char *path);

void func_0208cf34(void *heap, u32 index) {
    char path[64];
    s32 language;
    u32 name;

    data_0215b2d0->unk_08 = index;
    name                  = data_02140c64[index];
    language              = 0;
    if (language != 0) {
        func_0205a120(path, sizeof(path), data_02140f1c, language, name);
    } else {
        func_0205a120(path, sizeof(path), data_02140f2c, name);
    }
    data_0215b2d0->unk_0c = func_0208cfcc(heap, data_02140c40[index], path);
}
