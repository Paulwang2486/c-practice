// 头文件保护宏
#ifndef STUDENT_STRING_H
#define STUDENT_STRING_H

// 宏定义：字符串最大长度，严格匹配文档1-16
#define MAXLEN 256

// 命名空间：student_std，与文档要求一致
namespace student_std {
    // 字符串类声明，严格匹配文档1-16的接口
    class string {
    public:
        // 构造函数与析构函数
        string();
        string(const char* str);
        string(string const&);
        ~string();

        // 普通成员函数
        int get_strlen() const;
        const char* get_c_str() const;
        void strcat(string const&);
        void to_upper();
        void to_lower();
        void strcopy(string const&);
        bool equals(string const&) const;
        bool equals_ignore_case(string const&) const;
        void trim();
        bool is_alphabetic() const;

        // 运算符重载
        string& operator=(string const&);
        string& operator+=(string const&);
        char& operator[](int);
        const char& operator[](int) const;

    private:
        // 私有成员变量，与文档1-16的提示一致
        char c_str[MAXLEN];
        int strlen;
    };
}

#endif // STUDENT_STRING_H