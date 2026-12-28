/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_G3dGeSendDL from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern u32 data_0213e4dc;
typedef void (*MIDmaCallback)(void *);
extern void func_0206c6a8(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_0206c4ac(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_020778d0(void);
extern void func_020777d0(const void *src, u32 szByte);
extern void func_020776d4(u32 op, const u32 *args, u32 num);
extern int data_02155c44;
void func_020778d0(void);
void func_020778ac(void *arg);
extern BOOL data_02155c48;
void func_020777d0(const void *src, u32 szByte) {
    ((void) 0);
    ((void) 0);

    if (szByte < 256 || (data_0213e4dc) == ((u32) ~0)) {
        func_020776d4(*(const u32 *) src, (const u32 *) src + 1, (szByte >> 2) - 1);
    } else {
        func_020778d0();
        data_02155c44 = 1;

        if (data_02155c48) {
            func_0206c4ac((data_0213e4dc), src, szByte, &func_020778ac, (void *) &data_02155c44);
        } else {
            func_0206c6a8((data_0213e4dc), src, szByte, &func_020778ac, (void *) &data_02155c44);
        }
    }
}
void func_020776d4(u32 op, const u32 *args, u32 num);
