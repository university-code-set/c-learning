#include <stdio.h>

// 该函数用于判断省份代码是否正确
int judge_province(int a, int b) {
	int result;
	a = a * 10;
	result = a + b;
	if (result >= 11 && result <= 15 || result >= 21 && result <= 23 || result >= 31 && result <= 37 || result >= 41
	        && result <= 46 || result >= 50 && result <= 54 || result >= 61 && result <= 65 || result >= 81 && result <= 83
	        || result == 91) {
		return 1;
	}
	return 0;
}

// 该函数用于判断是否是闰年
int judge_leap(int year) {
	if (year % 400 == 0 || year % 4 == 0 && year % 100 == 0) {
		return 1;
	}
	return 0;
}

// 该函数用于判断年份是否正确
int judge_year(int y1, int y2, int y3, int y4, int m1, int m2, int d1, int d2) {
	int result_year, result_month, result_day;
	// 将单个数据整合成完整的年、月、日
    y1 = y1 * 1000;
	y2 = y2 * 100;
	y3 = y3 * 10;
	m1 = m1 * 10;
	d1 = d1 * 10;
	result_day = d1 + d2; // 完整的天数
	result_month = m1 + m2; // 完整的月份
	result_year = y1 + y2 + y3 + y4; // 完整的年份
	if (result_year < 1900) { 
		return 0;  // 年份不正确则返回0
	}
	int judge_both(int year, int month, int day); // 声明函数
	judge_both(result_year, result_month, result_day); // 否则调用判断出生日期函数

}

// 该函数用于判断出生日期
int judge_both(int year, int month, int day) {
	int result;
	// 调用判断闰年函数并接收返回值
	result = judge_leap(year);
	if (result) { // 是闰年
		if (month == 2) {
			if (day <= 29) {
				return 1;
			} 
            else {
				return 0;
			}
		} 
        else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
			if (day <= 31) {
				return 1;
			} 
            else {
				return 0;
			}
		} 
        else if (month == 4 || month == 6 || month == 9 || month == 11) {
			if (day <= 30) {
				return 1;
			} 
            else {
				return 0;
			}
		} 
        else if (month > 12) {
            return 0;
        }
	} else { // 不是闰年
		if (month == 2) {
			if (day <= 28) {
				return 1;
			} 
            else {
				return 0;
			}
		} 
        else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
			if (day <= 31) {
				return 1;
			} 
            else {
				return 0;
			}
		} 
        else if (month == 4 || month == 6 || month == 9 || month == 11) {
			if (day <= 30) {
				return 1;
			} 
            else {
				return 0;
			}
		} 
        else if (month > 12) {
            return 0;
        }
	}

}

// 该函数用于判断性别
int judge_sex(int s) {
	if (s % 2 == 0) { // 如果是偶数，那么返回0
		return 0;
	}
	return 1; // 否则返回1
}
// 该函数用于判断校验码是否正确并输出性别
void judge_check(int p1, int p2, int r1, int r2, int c1, int c2, int y1, int y2, int y3, int y4, int m1, int m2, int d1, int d2, int b1, int b2, int s,char user_input) {							
	int c;
	char check;
	// 计算校验码
	c = (p1*7+p2*9+r1*10+r2*5+c1*8+c2*4+y1*2+y2*1+y3*6+y4*3+m1*7+m2*9+d1*10+d2*5+b1*8+b2*4+s*2) % 11;
	if (c == 0) {
		check = '1';
		if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c == 1) {
		check = '0';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c == 2) {
		if (user_input == 'x' || user_input == 'X') {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,'X');
		}
	}
	else if (c == 3) {
		check = '9';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
        
	}
	else if (c == 4) {
		check = '8';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c == 5) {
		check = '7';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c == 6) {
		check = '6';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c == 7) {
		check = '5';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c ==8) {
		check = '4';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c ==9) {
		check = '3';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	else if (c ==10) {
		check = '2';
        if (user_input == check) {
			if(judge_sex(s)) {
				printf("Yes male");
			}
			else {
				printf("Yes female");
			}
		}
		else {
			printf("No JiaoYanHaoMa:%c(%c is right)",user_input,check);
		}
	}
	
}

// 主函数，用于调用各个子函数
// 主函数中各个变量的意义
// 省 p1 p2 province
// 地区 r1 r2 region
// 县 c1 c2 county
// 出生年 y1 y2 y3 y4 year
// 月 m1 m2 month
// 日 d1 d2 day
// 户口归属地 b1 b2 belong
// 性别 s sex
// 校验码 c check
int main () {
	int p1, p2, r1, r2, c1, c2, y1, y2, y3, y4, m1, m2, d1, d2, b1, b2, s;
	char c;
    printf("Please enter your ID number:\n");
	scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1c", &p1, &p2, &r1, &r2, &c1, &c2, &y1, &y2, &y3, &y4, &m1,
	      &m2, &d1, &d2, &b1, &b2, &s, &c);
	// 判断省份代码
	if (judge_province(p1, p2) == 0) { // 如果条件成立，即省份代码不正确，则输出错误省份代码并结束程序
		printf("No ShengFenDaiMa:%d", p1 * 10 + p2);
		return 0;
	}
    // 判断出生日期
	if (judge_year(y1, y2, y3, y4, m1, m2, d1, d2) == 0) { // 如果条件成立，即出生日期不正确，则输出错误出生日期并结束程序
		printf("No ChuShengRiQi:%d%d%d%d%d%d%d%d", y1, y2, y3, y4, m1, m2, d1, d2);
		return 0;
	}
    // 调用校验码函数
    judge_check(p1, p2, r1, r2, c1, c2, y1, y2, y3, y4, m1, m2, d1, d2, b1, b2, s, c);
    return 0;

}







