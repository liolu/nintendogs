/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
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
extern const struct SNDCommand *func_02093ddc(u32 flags);
extern BOOL func_02093b58(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_020b0e80(void);
extern OSIntrMode func_020b0e94(OSIntrMode state);
extern void func_020b0ef0(u32 cycles);
extern void func_020b04cc(register const void *startAddr, register u32 nBytes);
extern s32 func_0209e1d0(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_0214da60[256];
extern struct SNDCommand *data_0214d7a4[8 + 1];
extern struct SNDCommand *data_0214d788;
extern struct SNDCommand *data_0214d78c;
extern s32 data_0214d798;
extern s32 data_0214d79c;
extern u32 data_0214d7a0;
const struct SNDCommand *func_02093ddc(u32 flags);
BOOL func_02093b58(u32 flags) {
    s32 result;
    OSIntrMode oldirq = func_020b0e80();

    if (data_0214d788 == ((void *) 0)) {
        (void) func_020b0e94(oldirq);
        return 1;
    }

    if (data_0214d79c >= 8) {
        if (flags == 0) {
            (void) func_020b0e94(oldirq);
            return 0;
        }

        do {
            (void) func_02093ddc(0x1);
        } while (data_0214d79c >= 8);
    }

    func_020b04cc(data_0214da60, sizeof(data_0214da60));

    result = func_0209e1d0(7, (u32) data_0214d788, 0);
    if (result < 0) {
        if (flags == 0) {
            (void) func_020b0e94(oldirq);
            return 0;
        }

        result = func_0209e1d0(7, (u32) data_0214d788, 0);
        while (result < 0) {
            (void) func_020b0e94(oldirq);
            func_020b0ef0(100);
            oldirq = func_020b0e80();
            result = func_0209e1d0(7, (u32) data_0214d788, 0);
        }
    }

    data_0214d7a4[data_0214d798] = data_0214d788;

    if (++data_0214d798 > 8) {
        data_0214d798 = 0;
    }

    data_0214d788 = ((void *) 0);
    data_0214d78c = ((void *) 0);
    data_0214d79c++;
    data_0214d7a0++;

    (void) func_020b0e94(oldirq);
    return 1;
}
