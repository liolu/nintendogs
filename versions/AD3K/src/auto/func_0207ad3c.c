/* compiler: 1.2/base */
/* compiler: 1.2/b56 */
/* func_020bc6c0 from sims-2-the-pets/src/auto/func_020bc6c0.c (close code in another game of this workspace), adapted by gamesim.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207a994();
extern M2C_UNK func_0207a9cc();
extern M2C_UNK func_0207ab1c();
extern M2C_UNK func_0207ac68();
extern M2C_UNK func_0207b0c0();
extern M2C_UNK func_0207b7d4();
extern M2C_UNK func_0207b7d4();
extern M2C_UNK func_0207c490();
extern void **data_02158684;
void func_0207ad3c(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_02158684;
    func_0207a9cc();
    func_0207b7d4(temp_r4);
    temp_r0 = (*( s32 *) ((s8 *) (temp_r4) + ( 0x78))) ;
    if (temp_r0 != 0) {
    }
    func_0207b0c0(temp_r4);
    (*( s32 *) ((s8 *) (temp_r4) + ( 0x64))) = 2;
    func_0207ac68(temp_r4 + 0x9C);
    func_0207a994();
    func_0207ab1c();
    func_0207c490();
}
