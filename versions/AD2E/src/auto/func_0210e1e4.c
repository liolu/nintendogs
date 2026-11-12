/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210e1e4 from projets/nintendogs-shiba-friends/src/donor/func_0210e1e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct {
    u8 data[0x13c];
} SubA;
typedef struct {
    u8 data[0x40];
} SubB;
typedef struct {
    u8 pad0[6];
    s16 f6;
    u8 pad8[0x85c - 8];
    SubA a;
    SubB b;
} Obj;
typedef struct {
    u8 pad[0x30];
    Obj *obj;
} Mgr;
extern Mgr *data_0215a044;
extern s16 func_020cdf30(void);
extern void func_020d04c0(Obj *p, s16 a);
extern void func_020ce03c(Obj *p, s16 a);
extern void func_020d054c(Obj *p);
extern void func_020d0454(Obj *p, s16 a);
extern void func_020cf9d8(SubA *p, s16 a, s16 b);
extern void func_020cf8c8(SubA *p, s16 a, s16 b);
extern void func_0206cbc4(u16 data, void *dest, u32 size);
extern void func_020cf924(SubA *p, s16 a, s16 b);
extern void func_020cf870(SubB *p, s16 a, s16 b);
extern void func_020cf760(SubB *p, s16 a, s16 b);
extern void func_020cf7bc(SubB *p, s16 a, s16 b);
static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cbc4(*(u16 *) &data, dest, size);
}
static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}
void func_0210e1e4(s16 param) {
    s16 idx;
    Obj *obj;
    s16 i;

    idx = func_020cdf30();
    obj = data_0215a044->obj;
    func_020d04c0(obj, param);
    obj->f6 = -1;
    func_020ce03c(obj, idx);
    func_020d054c(obj);
    func_020d0454(obj, param);
    for (i = 0; i < 20; i++) {
        func_020cf9d8(&obj->a, param, i);
        func_020cf8c8(&obj->a, idx, i);
        MI_CpuClear16(&obj->a, sizeof(SubA));
        func_020cf924(&obj->a, param, i);
        func_020cf870(&obj->b, param, i);
        func_020cf760(&obj->b, idx, i);
        MI_CpuClear16(&obj->b, sizeof(SubB));
        func_020cf7bc(&obj->b, param, i);
    }
}
