/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020083d8 from projets/code-lyoko/src/donor/func_020083d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_0206cfc8(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_0206cb24(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_0206c89c(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0206c450(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_0206cb24(dmaNo, src, dest, size);
    } else {
        func_0206cfc8(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_0206c89c(dmaNo, src, dest, size, callback, arg);
    } else {
        func_0206cfc8(src, dest, size);
    }
}
extern u32 data_02151480;
extern u32 data_0215146c;
extern u32 data_02151484;
extern u32 data_0213ec1c;
#pragma thumb off
void func_0206c450(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_02151480) {
        temp = (void *) (data_0215146c + offset);
    } else {
        if ((offset + size) < data_02151484) {
            temp = (void *) (data_0215146c + offset);
        } else if (offset >= data_02151484) {
            temp = (void *) (data_02151480 + offset - data_02151484);
        } else {
            void *temp2 = (void *) data_02151480;
            u32 temp1   = data_02151484 - offset;
            temp        = (void *) (data_0215146c + offset);
            GXi_DmaCopy32(data_0213ec1c, src, temp, temp1);
            GXi_DmaCopy32Async(data_0213ec1c, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0),
                               ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(data_0213ec1c, src, temp, size, ((void *) 0), ((void *) 0));
}
