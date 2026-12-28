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
extern void *func_02071ecc(u32 fileId);
extern s32 func_02071ef4(u32 fileId, void *dst, u32 size, u32 offset);
extern void *func_020721f8(void);
typedef void (*UnkSndHeapCallback)(void *mem, u32 size, void *data1, u32 data2);
extern void *func_020726cc(void *heap, u32 size, UnkSndHeapCallback callback, void *data1, u32 data2);
extern void func_0206d1a8(const void *src, void *dest, u32 count);
extern void func_0206d114(void *dest, u8 value, u32 count);
extern void func_02080720(const void *addr, u32 count);
extern void func_02071eb0(u32 fileId, void *mem);
extern void func_02072acc(void *mem, u32 size, void *data1, u32 data2);
void *func_02072c08(u32 fileId, void *heap, s32 flag) {
    Unk1 *mem;
    u32 total;
    u32 size;
    s32 read;

    mem = (Unk1 *) func_02071ecc(fileId);
    if (mem == 0) {
        if (func_02071ef4(fileId, data_02152184, 0x3c, 0) != 0x3c) {
            return 0;
        }

        size  = ((Obj *) data_02152184)->unk_38 * 4;
        total = size * 2 + 0x3c;
        if (heap == 0) {
            return 0;
        }

        mem = (Unk1 *) (func_020726cc(heap, total + 0x20, func_02072acc, flag != 0 ? func_020721f8() : 0, fileId));
        if (mem == 0) {
            return 0;
        }

        read = func_02071ef4(fileId, mem, size + 0x3c, 0);
        if (read != size + 0x3c) {
            return 0;
        }

        func_0206d1a8((u8 *) (u8 *) mem + 0x3c, (u8 *) (u8 *) mem + 0x3c + mem->unk_38 * 4, size);
        func_0206d114((u8 *) (u8 *) mem + 0x3c, 0, size);
        func_02080720(mem, total);

        if (flag != 0) {
            func_02071eb0(fileId, mem);
        }
    }
    return mem;
}
