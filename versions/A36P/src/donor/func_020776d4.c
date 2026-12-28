/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_01ff9048 from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef u32 u32;
typedef u32 REGType32v;
extern void func_0206c81c(const void *srcp, void *destp, u32 size);
extern void func_0206c880(const void *srcp, void *destp, u32 size);
static inline void MI_CpuSend32(const void *src, void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0206c81c(src, dest, size);
}
static inline void MI_CpuCopyFast(const void *src, void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0206c880(src, dest, size);
}
typedef struct NNSG3dGeBuffer_ {
    u32 idx;
    u32 data[192];
} NNSG3dGeBuffer;
extern void func_020778b8(void);
extern void func_020778d0(void);
extern void func_020776d4(u32 op, const u32 *args, u32 num);
extern volatile int data_02155c44;
extern NNSG3dGeBuffer *data_02155c40;
static inline void sendNB(const void *src, void *dst, u32 szByte) {
    MI_CpuSend32(src, dst, szByte);
}
void func_020778d0(void);
void func_020778b8(void);
void func_020776d4(u32 op, const u32 *args, u32 num) {
    if (data_02155c40) {
        if (data_02155c44) {
            if (data_02155c40->idx + 1 + num <= 192) {
                data_02155c40->data[data_02155c40->idx++] = op;
                if (num > 0) {
                    MI_CpuCopyFast(args, &data_02155c40->data[data_02155c40->idx], num << 2);
                    data_02155c40->idx += num;
                }

                return;
            }
        }

        if (data_02155c40->idx != 0) {
            func_020778d0();
        } else {
            if (data_02155c44) {
                func_020778b8();
            }
        }
    } else {
        if (data_02155c44) {
            func_020778b8();
        }
    }

    (*(REGType32v *) (0x04000000 + 0x400)) = op;
    sendNB(args, (void *) &(*(REGType32v *) (0x04000000 + 0x400)), num << 2);
}
