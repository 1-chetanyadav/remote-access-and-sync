#include<stdio.h>
int main(){
    printf("Example program#include <stdio.h>\nint main\(void\)\n{\n    int a = 5, b = 2;\n    int x = 10;\n    int result = 2 + 3 * 4;\n\n    printf\("Precedence result = %d\\n", result);\n    printf("Integer division = %d\\n", a / b);\n    printf("Floating division = %.2f\\n", (float)a / b);\n    printf("Pre-increment = %d\\n", ++x);\n    printf("Post-increment = %d\\n", x++);\n    printf("Value after post-increment = %d\\n", x);\n    return 0;\n}Output with explanationrecedence result = 14\nInteger division = 2\nFloating division = 2.50\nPre-increment = 11\nPost-increment = 11\nValue after post-increment = 12");
    return 0;
}