typedef unsigned char u8;
typedef unsigned int u32;

void *func_020ad2f4(void *arg0, void *arg1);

void *func_020ad5f8(void *arg0, u32 key) {
    u8 *node;
    void *found;

    node = (u8 *) func_020ad2f4(arg0, 0);
    while (node != 0) {
        if (*(u32 *) (node + 0x18) <= key && key < *(u32 *) (node + 0x1C)) {
            found = func_020ad5f8(node + 0xC, key);
            return found != 0 ? found : node;
        }
        node = (u8 *) func_020ad2f4(arg0, node);
    }
    return 0;
}
