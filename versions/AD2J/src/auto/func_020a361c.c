/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x38];
    u32 unk_38;
} Unk1;

typedef struct {
    u8 pad_0[0x38];
    u32 unk_38;
} Obj;
extern void *func_020a2adc(u32 fileId);
extern s32 func_020a2b04(u32 fileId, void *dst, u32 size, u32 offset);
extern void *func_020a2e08(void);
typedef void (*UnkSndHeapCallback)(void *mem, u32 size, void *data1, u32 data2);
extern void *func_020a32ac(void *heap, u32 size, UnkSndHeapCallback callback, void *data1, u32 data2);
extern void func_0209ddd0(const void *src, void *dest, u32 count);
extern void func_0209dd3c(void *dest, u8 value, u32 count);
extern void func_020b04b0(const void *addr, u32 count);
extern void func_020a2ac0(u32 fileId, void *mem);
extern void func_020a3778(void *mem, u32 size, void *data1, u32 data2);
s32 func_020a361c(u32 fileId, void *heap) {
    Unk1 *mem;
    u32 total;
    u32 size;
    s32 read;

    mem = (Unk1 *) func_020a2adc(fileId);
    if (mem == 0) {
        if (func_020a2b04(fileId, data_02151af8, 0x3c, 0) != 0x3c) {
            return 0;
        }

        size  = ((Obj *) data_02151af8)->unk_38 * 4;
        total = size * 2 + 0x3c;

        mem = (Unk1 *) (func_020a32ac(heap, total + 0x20, func_020a3778, func_020a2e08(), fileId));
        if (mem == 0) {
            return 0;
        }

        read = func_020a2b04(fileId, mem, size + 0x3c, 0);
        if (read != size + 0x3c) {
            return 0;
        }

        func_0209ddd0((u8 *) (u8 *) mem + 0x3c, (u8 *) (u8 *) mem + 0x3c + mem->unk_38 * 4, size);
        func_0209dd3c((u8 *) (u8 *) mem + 0x3c, 0, size);
        func_020b04b0(mem, total);

        func_020a2ac0(fileId, mem);
    }
    return 1;
}
