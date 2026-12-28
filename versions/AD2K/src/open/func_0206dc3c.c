#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
} Obj;
extern void *func_0206cf00(u32 fileId);
extern s32 func_0206cf28(u32 fileId, void *dst, u32 size, u32 offset);
extern void *func_0206d22c(void);
typedef void (*UnkSndHeapCallback)(void *mem, u32 size, void *data1, u32 data2);
extern void *func_0206d700(void *heap, u32 size, UnkSndHeapCallback callback, void *data1, u32 data2);
extern void func_020681dc(const void *src, void *dest, u32 count);
extern void func_02068148(void *dest, u8 value, u32 count);
extern void func_0207b9b0(const void *addr, u32 count);
extern void func_0206cee4(u32 fileId, void *mem);
extern void func_0206db00(void *mem, u32 size, void *data1, u32 data2);
void *func_0206dc3c(u32 fileId, void *heap, s32 flag) {
    Unk1 *mem;
    u32 total;
    u32 size;
    s32 read;

    mem = (Unk1 *) func_0206cf00(fileId);
    if (mem == 0) {
        if (func_0206cf28(fileId, data_02154b70, 0x3c, 0) != 0x3c) {
            return 0;
        }

        size  = ((Obj *) data_02154b70)->unk_38 * 4;
        total = size * 2 + 0x3c;
        if (heap == 0) {
            return 0;
        }

        mem = (Unk1 *) (func_0206d700(heap, total + 0x20, func_0206db00, flag != 0 ? func_0206d22c() : 0, fileId));
        if (mem == 0) {
            return 0;
        }

        read = func_0206cf28(fileId, mem, size + 0x3c, 0);
        if (read != size + 0x3c) {
            return 0;
        }

        func_020681dc((u8 *) (u8 *) mem + 0x3c, (u8 *) (u8 *) mem + 0x3c + mem->unk_38 * 4, size);
        func_02068148((u8 *) (u8 *) mem + 0x3c, 0, size);
        func_0207b9b0(mem, total);

        if (flag != 0) {
            func_0206cee4(fileId, mem);
        }
    }
    return mem;
}
