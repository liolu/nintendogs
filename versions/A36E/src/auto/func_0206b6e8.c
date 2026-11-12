/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020595ac from projets/children-of-mana/src/auto/func_020595ac.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_0206c260(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_0206bdbc(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_0206bb34(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0206b6e8(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_0206bdbc(dmaNo, src, dest, size);
    } else {
        func_0206c260(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_0206bb34(dmaNo, src, dest, size, callback, arg);
    } else {
        func_0206c260(src, dest, size);
    }
}
extern u32 data_0214d320;
extern u32 data_0214d30c;
extern u32 data_0214d324;
extern u32 data_0213b0fc;
#pragma thumb off
void func_0206b6e8(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_0214d320) {
        temp = (void *) (data_0214d30c + offset);
    } else {
        if ((offset + size) < data_0214d324) {
            temp = (void *) (data_0214d30c + offset);
        } else if (offset >= data_0214d324) {
            temp = (void *) (data_0214d320 + offset - data_0214d324);
        } else {
            void *temp2 = (void *) data_0214d320;
            u32 temp1   = data_0214d324 - offset;
            temp        = (void *) (data_0214d30c + offset);
            GXi_DmaCopy32(data_0213b0fc, src, temp, temp1);
            GXi_DmaCopy32Async(data_0213b0fc, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0),
                               ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(data_0213b0fc, src, temp, size, ((void *) 0), ((void *) 0));
}
