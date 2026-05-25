/*单精度与双精度*/
// #include <iostream>

// using namespace std;

// int main() {
//     float a = 1.4f;  // 单精度的数值后面要加f
//     double b = 1.5;
//     cout << "a的结果是 " << a << "\nb的结果是 " << b << endl;
//     system("pause");
//     return 0;
// }



/*C++定义字符串*/ 
// #include <iostream>
// #include <string>

// using namespace std;

// int main() {
//     /*C原生字符串数据类型*/
//     char str1[] = "HelloWorld";  // 定义字符数组来定义一个字符串
//     cout << str1 << endl;
//     /*C++原生字符串*/
//     string str2 = "HelloWorld";  // 用string关键字来定义
//     cout << str2 << endl;
//     system("pause");
//     return 0;
// }


/*C++输入数据*/
// #include <iostream>

// using namespace std;

// int main() {
//     int user_input;
//     cout << "请在键盘上输入你的数字" << endl;
//     cin >> user_input;  // 输入数据
//     cout << "用户输入的数字为 " << user_input << endl;
//     system("pause");
//     return 0;
// }


/*C++生成随机数*/
// #include <iostream>

// using namespace std;

// int main() {
//     int rand_num;
//     rand_num = rand() % 100;  // 生成一个0-99的随机整数
//     cout << "生成的随机数为:" << rand_num << endl;
//     system("pause");
//     return 0;
// }
 


/*C++创建一个类*/
// #include <iostream>

// using namespace std;
// /*定义一个类*/
// class Input{
//     public:
//         int user_input;
//     int input() {
//         cin >> user_input;
//         return user_input;
//     }

// };
// int main() {
//     Input i;  // 创建对象
//     int user_input = i.input();
//     cout << "用户输入的数据为:" << user_input << endl;
//     system("pause");
//     return 0;
// }
