/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_G3dGeSendDL from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern u32 data_0213e47c;
typedef void (*MIDmaCallback)(void *);
extern void func_0206ce98(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_0206cc9c(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_02077f78(void);
extern void func_02077e78(const void *src, u32 szByte);
extern void func_02077d7c(u32 op, const u32 *args, u32 num);
extern volatile int data_02155b64;
void func_02077f78(void);
void func_02077f54(void *arg);
extern BOOL data_02155b68;
void func_02077e78(const void *src, u32 szByte) {
    ((void) 0);
    ((void) 0);

    if (szByte < 256 || (data_0213e47c) == ((u32) ~0)) {
        func_02077d7c(*(const u32 *) src, (const u32 *) src + 1, (szByte >> 2) - 1);
    } else {
        func_02077f78();
        data_02155b64 = 1;

        if (data_02155b68) {
            func_0206cc9c((data_0213e47c), src, szByte, &func_02077f54, (void *) &data_02155b64);
        } else {
            func_0206ce98((data_0213e47c), src, szByte, &func_02077f54, (void *) &data_02155b64);
        }
    }
}
void func_02077d7c(u32 op, const u32 *args, u32 num);
