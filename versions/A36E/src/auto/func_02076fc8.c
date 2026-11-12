/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_01ff9048 from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef volatile u32 vu32;
typedef vu32 REGType32v;
extern void func_0206c278(const void *srcp, volatile void *destp, u32 size);
extern void func_0206c2dc(const void *srcp, void *destp, u32 size);
static inline void MI_CpuSend32(const void *src, volatile void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0206c278(src, dest, size);
}
static inline void MI_CpuCopyFast(const void *src, void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0206c2dc(src, dest, size);
}
typedef struct NNSG3dGeBuffer_ {
    u32 idx;
    u32 data[192];
} NNSG3dGeBuffer;
extern void func_020771ac(void);
extern void func_020771c4(void);
extern void func_02076fc8(u32 op, const u32 *args, u32 num);
extern volatile int data_02151c44;
extern NNSG3dGeBuffer *data_02151c40;
static inline void sendNB(const void *src, void *dst, u32 szByte) {
    MI_CpuSend32(src, dst, szByte);
}
void func_020771c4(void);
void func_020771ac(void);
void func_02076fc8(u32 op, const u32 *args, u32 num) {
    if (data_02151c40) {
        if (data_02151c44) {
            if (data_02151c40->idx + 1 + num <= 192) {
                data_02151c40->data[data_02151c40->idx++] = op;
                if (num > 0) {
                    MI_CpuCopyFast(args, &data_02151c40->data[data_02151c40->idx], num << 2);
                    data_02151c40->idx += num;
                }

                return;
            }
        }

        if (data_02151c40->idx != 0) {
            func_020771c4();
        } else {
            if (data_02151c44) {
                func_020771ac();
            }
        }
    } else {
        if (data_02151c44) {
            func_020771ac();
        }
    }

    (*(REGType32v *) (0x04000000 + 0x400)) = op;
    sendNB(args, (void *) &(*(REGType32v *) (0x04000000 + 0x400)), num << 2);
}
