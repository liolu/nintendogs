/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_G3dGeSendDL from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern u32 data_02140754;
typedef void (*MIDmaCallback)(void *);
extern void func_02067ecc(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_02067cd0(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_02073020(void);
extern void func_02072f20(const void *src, u32 szByte);
extern void func_02072e24(u32 op, const u32 *args, u32 num);
extern int data_021585d4;
void func_02073020(void);
void func_02072ffc(void *arg);
extern BOOL data_021585d8;
void func_02072f20(const void *src, u32 szByte) {
    ((void) 0);
    ((void) 0);

    if (szByte < 256 || (data_02140754) == ((u32) ~0)) {
        func_02072e24(*(const u32 *) src, (const u32 *) src + 1, (szByte >> 2) - 1);
    } else {
        func_02073020();
        data_021585d4 = 1;

        if (data_021585d8) {
            func_02067cd0((data_02140754), src, szByte, &func_02072ffc, (void *) &data_021585d4);
        } else {
            func_02067ecc((data_02140754), src, szByte, &func_02072ffc, (void *) &data_021585d4);
        }
    }
}
void func_02072e24(u32 op, const u32 *args, u32 num);
