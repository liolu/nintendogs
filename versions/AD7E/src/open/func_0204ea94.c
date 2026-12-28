typedef signed char s8;
typedef signed short s16;
typedef unsigned char u8;
typedef int s32;

typedef struct {
    u8 unk_00[0x88];
    s8 x88;
    u8 unk_89[2];
    s8 x8b;
} Obj;

s32 func_02044a2c(void);
s32 func_0202fdec(u8 *);
s32 func_0203635c(u8 *, s16);
void func_0203e978(u8 *, s32);
void func_020270ec(u8 *, s32);

s32 func_0204ea94(u8 *arg0, u8 *arg1) {
    if ((func_02044a2c() & 0x100) == 0) {
        return func_0202fdec(arg0);
    }
    if ((u8) (s8) (((Obj *) arg0)->x8b - 4) <= 1 || (u8) (s8) (((Obj *) arg1)->x8b - 4) <= 1) {
        return 0;
    }
    func_0203635c(arg0, (s16) (s32) ((Obj *) arg1)->x88);
    func_0203e978(arg0, 0x26F);
    func_0203635c(arg1, (s16) (s32) ((Obj *) arg0)->x88);
    func_020270ec(arg1, 0x18);
    return 1;
}
