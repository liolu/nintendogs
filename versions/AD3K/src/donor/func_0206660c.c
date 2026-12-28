/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208a5f8 from projets/code-lyoko/src/donor/func_0208a5f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void func_02068028(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020678fc(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0206660c(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020678fc(dmaNo, src, dest, size, callback, arg);
    } else {
        func_02068028(src, dest, size);
    }
}
extern u32 data_0215375c;
extern u32 data_02153758;
extern u32 data_02140754;
#pragma thumb off
void func_0206660c(void *src, u32 offset, u32 size) {
    GXi_DmaCopy32Async(data_02140754, src, (void *) (data_0215375c + offset - data_02153758), size, ((void *) 0),
                       ((void *) 0));
}
