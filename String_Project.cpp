#include<iostream>
using namespace std;
class String
{
	char *s;
	int len;
	public:
	String()
	{
		len=0;
		s=new char[1];
		s[0]='\0';
	}
	String(const String &obj)
	{
		len=obj.len;
		s=new char[len+1];
		for(int i=0;i<len;i++)
			s[i]=obj.s[i];
		s[len]='\0';
	}
	String(const char *str)
	{
		len=0;
		while(str[len]!='\0')
			len++;
		s=new char[len+1];
		for(int i=0;i<len;i++)
			s[i]=str[i];
		s[len]='\0';
	}
	String(const char *str,int n)
	{
		int i;
		len=n;
		s=new char[len+1];
		for(i=0;i<len;i++)
			s[i]=str[i];
		s[i]='\0';
	}
	String(const char *str,int k,int n)
	{
		int i;
		len=n;
		s=new char[len+1];
		for(i=0;i<len;i++)
			s[i]=str[k+i];
		s[len]='\0';
	}
	String(int n,char ch)
	{
		len=n;
		s=new char[len+1];
		for(int i=0;i<len;i++)
			s[i]=ch;
		s[len]='\0';
	}
	String operator+(const String &obj)
	{
		String temp;
		temp.len=len+obj.len;
		delete[] temp.s;
		temp.s=new char [temp.len+1];
		int i=0;
		while(i<len)
		{
			temp.s[i]=s[i];
			i++;
		}
		int j=0;
		while(j<obj.len)
		{
			temp.s[i]=obj.s[j];
			i++;
			j++;
		}
		temp.s[i]='\0';
		return temp;
	}
	String operator=(const String &obj)
	{
		if(this!=&obj)
		{
			delete[] s;
			len=obj.len;
			s=new char[len+1];
			for(int i=0;i<len;i++)
				s[i]=obj.s[i];
			s[len]='\0';
		}
		return *this;
	}
	bool operator==(const String &obj)const
	{
		if(len!=obj.len)
			return false;
		for(int i=0;i<len;i++)
		{
			if(s[i]!=obj.s[i])
				return false;
		}
		return true;
	}
	char& operator[](int index)
	{
		return s[index];
	}
	bool operator<(const String &obj)const
	{
		int i=0;
		while(i<len&&i<obj.len)
		{
			if(s[i]<obj.s[i])
				return true;
			if(s[i]>obj.s[i])
				return false;
			i++;
		}
		return len<obj.len;
	}
	bool operator>(const String &obj)const
	{
		return obj < *this;
	}
	void display()
	{
		cout << s << endl;
	}
	int length()
	{
		return len;
	}
	~String()
	{
		delete[] s;
	}
};
int main()
{
	String s1("Embedded "),s2("Systems"),s3,s4("hello"),s5("hello"),s6("world"),s7("madam"),s8("hello",2),s9("hello",1,3),s10(5,'A');
	s3=s1+s2;
	cout << "s1:";
	s1[0]='e';
	s1.display();
	cout << "s2:";
	s2.display();
	cout << "s3:";
	s3.display();
	s8.display();
	s9.display();
	s10.display();
	if(s1<s2)
		cout << " s1 is smaller" << endl;
	if(s1>s2)
		cout << " s1 is greater" << endl;
	if(s4==s5)
		cout << "Same" << endl;
	else
		cout << "Not Same" << endl;
	if(s4==s6)
		cout << "Same" << endl;
	else
		cout << "Not Same" << endl;
	cout << s1[0] << endl;
	cout << s1[1] << endl;
	cout << "Length of s1:" << s1.length() << endl;
	cout << "Length of s2:" << s2.length() << endl;
	cout << "Length of s3:" << s3.length() << endl;
}
