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
extern void *func_020711d4(u32 fileId);
extern s32 func_020711fc(u32 fileId, void *dst, u32 size, u32 offset);
extern void *func_02071500(void);
typedef void (*UnkSndHeapCallback)(void *mem, u32 size, void *data1, u32 data2);
extern void *func_020719c0(void *heap, u32 size, UnkSndHeapCallback callback, void *data1, u32 data2);
extern void func_0206c414(const void *src, void *dest, u32 count);
extern void func_0206c380(void *dest, u8 value, u32 count);
extern void func_0207fa24(const void *addr, u32 count);
extern void func_020711b8(u32 fileId, void *mem);
extern void func_02071dac(void *mem, u32 size, void *data1, u32 data2);
void *func_02071ee8(u32 fileId, void *heap, s32 flag) {
    Unk1 *mem;
    u32 total;
    u32 size;
    s32 read;

    mem = (Unk1 *) func_020711d4(fileId);
    if (mem == 0) {
        if (func_020711fc(fileId, data_0214e700, 0x3c, 0) != 0x3c) {
            return 0;
        }

        size  = ((Obj *) data_0214e700)->unk_38 * 4;
        total = size * 2 + 0x3c;
        if (heap == 0) {
            return 0;
        }

        mem = (Unk1 *) (func_020719c0(heap, total + 0x20, func_02071dac, flag != 0 ? func_02071500() : 0, fileId));
        if (mem == 0) {
            return 0;
        }

        read = func_020711fc(fileId, mem, size + 0x3c, 0);
        if (read != size + 0x3c) {
            return 0;
        }

        func_0206c414((u8 *) (u8 *) mem + 0x3c, (u8 *) (u8 *) mem + 0x3c + mem->unk_38 * 4, size);
        func_0206c380((u8 *) (u8 *) mem + 0x3c, 0, size);
        func_0207fa24(mem, total);

        if (flag != 0) {
            func_020711b8(fileId, mem);
        }
    }
    return mem;
}
