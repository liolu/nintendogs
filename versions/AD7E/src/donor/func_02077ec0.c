/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_G3dGeSendDL from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern u32 data_0213ec1c;
typedef void (*MIDmaCallback)(void *);
extern void func_0206ce6c(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_0206cc70(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_02077fc0(void);
extern void func_02077ec0(const void *src, u32 szByte);
extern void func_02077dc4(u32 op, const u32 *args, u32 num);
extern int data_021562d4;
void func_02077fc0(void);
void func_02077f9c(void *arg);
extern BOOL data_021562d8;
void func_02077ec0(const void *src, u32 szByte) {
    ((void) 0);
    ((void) 0);

    if (szByte < 256 || (data_0213ec1c) == ((u32) ~0)) {
        func_02077dc4(*(const u32 *) src, (const u32 *) src + 1, (szByte >> 2) - 1);
    } else {
        func_02077fc0();
        data_021562d4 = 1;

        if (data_021562d8) {
            func_0206cc70((data_0213ec1c), src, szByte, &func_02077f9c, (void *) &data_021562d4);
        } else {
            func_0206ce6c((data_0213ec1c), src, szByte, &func_02077f9c, (void *) &data_021562d4);
        }
    }
}
void func_02077dc4(u32 op, const u32 *args, u32 num);
