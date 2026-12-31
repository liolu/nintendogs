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
extern void *func_02072e68(u32 fileId);
extern s32 func_02072e90(u32 fileId, void *dst, u32 size, u32 offset);
extern void *func_02073194(void);
typedef void (*UnkSndHeapCallback)(void *mem, u32 size, void *data1, u32 data2);
extern void *func_02073638(void *heap, u32 size, UnkSndHeapCallback callback, void *data1, u32 data2);
extern void func_0206e1b8(const void *src, void *dest, u32 count);
extern void func_0206e124(void *dest, u8 value, u32 count);
extern void func_0208083c(const void *addr, u32 count);
extern void func_02072e4c(u32 fileId, void *mem);
extern void func_02073b04(void *mem, u32 size, void *data1, u32 data2);
s32 func_020739a8(u32 fileId, void *heap) {
    Unk1 *mem;
    u32 total;
    u32 size;
    s32 read;

    mem = (Unk1 *) func_02072e68(fileId);
    if (mem == 0) {
        if (func_02072e90(fileId, data_0214fd58, 0x3c, 0) != 0x3c) {
            return 0;
        }

        size  = ((Obj *) data_0214fd58)->unk_38 * 4;
        total = size * 2 + 0x3c;

        mem = (Unk1 *) (func_02073638(heap, total + 0x20, func_02073b04, func_02073194(), fileId));
        if (mem == 0) {
            return 0;
        }

        read = func_02072e90(fileId, mem, size + 0x3c, 0);
        if (read != size + 0x3c) {
            return 0;
        }

        func_0206e1b8((u8 *) (u8 *) mem + 0x3c, (u8 *) (u8 *) mem + 0x3c + mem->unk_38 * 4, size);
        func_0206e124((u8 *) (u8 *) mem + 0x3c, 0, size);
        func_0208083c(mem, total);

        func_02072e4c(fileId, mem);
    }
    return 1;
}
