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
extern void *func_02071778(u32 fileId);
extern s32 func_020717a0(u32 fileId, void *dst, u32 size, u32 offset);
extern void *func_02071aa4(void);
typedef void (*UnkSndHeapCallback)(void *mem, u32 size, void *data1, u32 data2);
extern void *func_02071f78(void *heap, u32 size, UnkSndHeapCallback callback, void *data1, u32 data2);
extern void func_0206c9b8(const void *src, void *dest, u32 count);
extern void func_0206c924(void *dest, u8 value, u32 count);
extern void func_020800f0(const void *addr, u32 count);
extern void func_0207175c(u32 fileId, void *mem);
extern void func_02072378(void *mem, u32 size, void *data1, u32 data2);
void *func_020724b4(u32 fileId, void *heap, s32 flag) {
    Unk1 *mem;
    u32 total;
    u32 size;
    s32 read;

    mem = (Unk1 *) func_02071778(fileId);
    if (mem == 0) {
        if (func_020717a0(fileId, data_02152264, 0x3c, 0) != 0x3c) {
            return 0;
        }

        size  = ((Obj *) data_02152264)->unk_38 * 4;
        total = size * 2 + 0x3c;
        if (heap == 0) {
            return 0;
        }

        mem = (Unk1 *) (func_02071f78(heap, total + 0x20, func_02072378, flag != 0 ? func_02071aa4() : 0, fileId));
        if (mem == 0) {
            return 0;
        }

        read = func_020717a0(fileId, mem, size + 0x3c, 0);
        if (read != size + 0x3c) {
            return 0;
        }

        func_0206c9b8((u8 *) (u8 *) mem + 0x3c, (u8 *) (u8 *) mem + 0x3c + mem->unk_38 * 4, size);
        func_0206c924((u8 *) (u8 *) mem + 0x3c, 0, size);
        func_020800f0(mem, total);

        if (flag != 0) {
            func_0207175c(fileId, mem);
        }
    }
    return mem;
}
