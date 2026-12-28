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
extern const struct SNDCommand *func_0208a240(u32 flags);
extern BOOL func_02089f9c(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_02080b08(void);
extern OSIntrMode func_02080b1c(OSIntrMode state);
extern void func_02080b78(u32 cycles);
extern void func_0208010c(register const void *startAddr, register u32 nBytes);
extern s32 func_0206cdb8(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_02156460[256];
extern struct SNDCommand *data_021561a0[8 + 1];
extern struct SNDCommand *data_02156184;
extern struct SNDCommand *data_02156188;
extern s32 data_02156194;
extern s32 data_02156198;
extern u32 data_0215619c;
extern void func_02089d08(void);
const struct SNDCommand *func_0208a240(u32 flags);
BOOL func_02089f9c(u32 flags) {
    OSIntrMode oldirq = func_02080b08();

    if (data_02156184 == ((void *) 0)) {
        (void) func_02080b1c(oldirq);
        return 1;
    }

    if (data_02156198 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_02080b1c(oldirq);
            return 0;
        }

        do {
            (void) func_0208a240(0x1);
        } while (data_02156198 >= 8);
    }

    func_0208010c(data_02156460, sizeof(data_02156460));

    s32 result = func_0206cdb8(7, (u32) data_02156184, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_02080b1c(oldirq);
            return 0;
        }

        result = func_0206cdb8(7, (u32) data_02156184, 0);
        while (result < 0) {
            (void) func_02080b1c(oldirq);
            func_02080b78(100);
            oldirq = func_02080b08();
            result = func_0206cdb8(7, (u32) data_02156184, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_02089d08();
    }

    data_021561a0[data_02156194] = data_02156184;

    if (++data_02156194 > 8) {
        data_02156194 = 0;
    }

    data_02156184 = ((void *) 0);
    data_02156188 = ((void *) 0);
    data_02156198++;
    data_0215619c++;

    (void) func_02080b1c(oldirq);
    return 1;
}
void func_02089d08(void);
