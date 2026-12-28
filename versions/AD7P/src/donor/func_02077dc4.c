/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_01ff9048 from https://github.com/RonyxDumb/mkds src/arm9/01ff9048_func_01ff9048.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef u32 u32;
typedef u32 REGType32v;
extern void func_0206cfe0(const void *srcp, void *destp, u32 size);
extern void func_0206d044(const void *srcp, void *destp, u32 size);
static inline void MI_CpuSend32(const void *src, void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0206cfe0(src, dest, size);
}
static inline void MI_CpuCopyFast(const void *src, void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0206d044(src, dest, size);
}
typedef struct NNSG3dGeBuffer_ {
    u32 idx;
    u32 data[192];
} NNSG3dGeBuffer;
extern void func_02077fa8(void);
extern void func_02077fc0(void);
extern void func_02077dc4(u32 op, const u32 *args, u32 num);
extern volatile int data_021563d4;
extern NNSG3dGeBuffer *data_021563d0;
static inline void sendNB(const void *src, void *dst, u32 szByte) {
    MI_CpuSend32(src, dst, szByte);
}
void func_02077fc0(void);
void func_02077fa8(void);
void func_02077dc4(u32 op, const u32 *args, u32 num) {
    if (data_021563d0) {
        if (data_021563d4) {
            if (data_021563d0->idx + 1 + num <= 192) {
                data_021563d0->data[data_021563d0->idx++] = op;
                if (num > 0) {
                    MI_CpuCopyFast(args, &data_021563d0->data[data_021563d0->idx], num << 2);
                    data_021563d0->idx += num;
                }

                return;
            }
        }

        if (data_021563d0->idx != 0) {
            func_02077fc0();
        } else {
            if (data_021563d4) {
                func_02077fa8();
            }
        }
    } else {
        if (data_021563d4) {
            func_02077fa8();
        }
    }

    (*(REGType32v *) (0x04000000 + 0x400)) = op;
    sendNB(args, (void *) &(*(REGType32v *) (0x04000000 + 0x400)), num << 2);
}
