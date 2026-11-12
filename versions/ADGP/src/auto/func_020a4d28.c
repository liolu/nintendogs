/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a4d28 from projets/nintendogs-shiba-friends/src/donor/func_020a4d28.c (same code in another game of this workspace),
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
extern Mgr *data_02159288;
extern s16 func_02092e0c(void);
extern void func_0209539c(Obj *p, s16 a);
extern void func_02092f18(Obj *p, s16 a);
extern void func_02095428(Obj *p);
extern void func_02095330(Obj *p, s16 a);
extern void func_020948b4(SubA *p, s16 a, s16 b);
extern void func_020947a4(SubA *p, s16 a, s16 b);
extern void func_0206cfac(u16 data, void *dest, u32 size);
extern void func_02094800(SubA *p, s16 a, s16 b);
extern void func_0209474c(SubB *p, s16 a, s16 b);
extern void func_0209463c(SubB *p, s16 a, s16 b);
extern void func_02094698(SubB *p, s16 a, s16 b);
static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cfac(*(u16 *) &data, dest, size);
}
static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}
void func_020a4d28(s16 param) {
    s16 idx;
    Obj *obj;
    s16 i;

    idx = func_02092e0c();
    obj = data_02159288->obj;
    func_0209539c(obj, param);
    obj->f6 = -1;
    func_02092f18(obj, idx);
    func_02095428(obj);
    func_02095330(obj, param);
    for (i = 0; i < 20; i++) {
        func_020948b4(&obj->a, param, i);
        func_020947a4(&obj->a, idx, i);
        MI_CpuClear16(&obj->a, sizeof(SubA));
        func_02094800(&obj->a, param, i);
        func_0209474c(&obj->b, param, i);
        func_0209463c(&obj->b, idx, i);
        MI_CpuClear16(&obj->b, sizeof(SubB));
        func_02094698(&obj->b, param, i);
    }
}
