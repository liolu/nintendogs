/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_G3dGeSendDL from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern u32 data_0213b0fc;
typedef void (*MIDmaCallback)(void *);
extern void func_0206c104(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_0206bf08(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_020771c4(void);
extern void func_020770c4(const void *src, u32 szByte);
extern void func_02076fc8(u32 op, const u32 *args, u32 num);
extern volatile int data_02151c44;
void func_020771c4(void);
void func_020771a0(void *arg);
extern BOOL data_02151c48;
void func_020770c4(const void *src, u32 szByte) {
    ((void) 0);
    ((void) 0);

    if (szByte < 256 || (data_0213b0fc) == ((u32) ~0)) {
        func_02076fc8(*(const u32 *) src, (const u32 *) src + 1, (szByte >> 2) - 1);
    } else {
        func_020771c4();
        data_02151c44 = 1;

        if (data_02151c48) {
            func_0206bf08((data_0213b0fc), src, szByte, &func_020771a0, (void *) &data_02151c44);
        } else {
            func_0206c104((data_0213b0fc), src, szByte, &func_020771a0, (void *) &data_02151c44);
        }
    }
}
void func_02076fc8(u32 op, const u32 *args, u32 num);
