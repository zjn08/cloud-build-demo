/* 云编译演示库：三个导出函数，方便做重复符号门禁检查 */
int add(int a, int b) { return a + b; }
int mul(int a, int b) { return a * b; }
const char *hello(void) { return "hello from cloud build"; }
