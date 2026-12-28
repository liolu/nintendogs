/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003438 from projets/code-lyoko/src/donor/func_02003438.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_02068028(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_02067b84(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_020678fc(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_020674b0(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_02067b84(dmaNo, src, dest, size);
    } else {
        func_02068028(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020678fc(dmaNo, src, dest, size, callback, arg);
    } else {
        func_02068028(src, dest, size);
    }
}
extern u32 data_02153780;
extern u32 data_0215376c;
extern u32 data_02153784;
extern u32 data_02140754;
#pragma thumb off
void func_020674b0(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_02153780) {
        temp = (void *) (data_0215376c + offset);
    } else {
        if ((offset + size) < data_02153784) {
            temp = (void *) (data_0215376c + offset);
        } else if (offset >= data_02153784) {
            temp = (void *) (data_02153780 + offset - data_02153784);
        } else {
            void *temp2 = (void *) data_02153780;
            u32 temp1   = data_02153784 - offset;
            temp        = (void *) (data_0215376c + offset);
            GXi_DmaCopy32(data_02140754, src, temp, temp1);
            GXi_DmaCopy32Async(data_02140754, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0),
                               ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(data_02140754, src, temp, size, ((void *) 0), ((void *) 0));
}
