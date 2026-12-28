/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Sound_FlushCommand from https://github.com/RonyxDumb/mkds src/arm9/020211e4_Sound_FlushCommand.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
struct SNDCommand {
    struct SNDCommand *llNext;
    s32 id;
    u32 arg[4];
};
extern const struct SNDCommand *func_020b0d0c(u32 flags);
extern BOOL func_020b0a68(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_0208134c(void);
extern OSIntrMode func_02081360(OSIntrMode state);
extern void func_020813bc(u32 cycles);
extern void func_0208096c(register const void *startAddr, register u32 nBytes);
extern s32 func_0206d57c(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_02158c60[256];
extern struct SNDCommand *data_021589a0[8 + 1];
extern struct SNDCommand *data_02158984;
extern struct SNDCommand *data_02158988;
extern s32 data_02158994;
extern s32 data_02158998;
extern u32 data_0215899c;
extern void func_020b07d4(void);
const struct SNDCommand *func_020b0d0c(u32 flags);
BOOL func_020b0a68(u32 flags) {
    OSIntrMode oldirq = func_0208134c();

    if (data_02158984 == ((void *) 0)) {
        (void) func_02081360(oldirq);
        return 1;
    }

    if (data_02158998 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_02081360(oldirq);
            return 0;
        }

        do {
            (void) func_020b0d0c(0x1);
        } while (data_02158998 >= 8);
    }

    func_0208096c(data_02158c60, sizeof(data_02158c60));

    s32 result = func_0206d57c(7, (u32) data_02158984, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_02081360(oldirq);
            return 0;
        }

        result = func_0206d57c(7, (u32) data_02158984, 0);
        while (result < 0) {
            (void) func_02081360(oldirq);
            func_020813bc(100);
            oldirq = func_0208134c();
            result = func_0206d57c(7, (u32) data_02158984, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_020b07d4();
    }

    data_021589a0[data_02158994] = data_02158984;

    if (++data_02158994 > 8) {
        data_02158994 = 0;
    }

    data_02158984 = ((void *) 0);
    data_02158988 = ((void *) 0);
    data_02158998++;
    data_0215899c++;

    (void) func_02081360(oldirq);
    return 1;
}
void func_020b07d4(void);
