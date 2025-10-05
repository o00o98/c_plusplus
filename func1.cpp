#include <iostream>
using namespace std;

int text_len(const wchar_t* str) {
	int i = 0;
	while (i <= sizeof(str)/sizeof(wchar_t)) {
		if (str[i] == '\0') {
			break;
		}
		else {
			i++;
		}
	}
	return i;
}
int text_len2(const wchar_t* str) {
	int i = 0;
	while (str[i] != '\0') {
		i++;
	}
	return i;
}
void texting(wchar_t* dest, int sz,const wchar_t* str) {
	int i = 0;
	while (dest[i] != '\0') {
		i++;
	}
	int j = 0;
	while (i < sz&&str[j]!='\0') {
		dest[i] = str[j];
		j++;
		i++;
	}
	dest[i] = '\0';
	return;
}
int main() {
	const wchar_t* text = L"HELLO";
	const wchar_t* str1 = L"myname is";
	wchar_t dest[100]=L"Hello";
	wcscpy_s(dest, text);
	cout << text_len(text)<<endl;
	cout << text_len2(text)<<endl;
	texting(dest, 100, str1);
	int i = 0;
	while (dest[i] != '\0') {
		cout << static_cast<char>(dest[i]);
		i++;
		cout << endl;
	}
	i = 0;
	while (dest[i] != '\0') {
		wcout << dest[i];
		i++;
	}

	cout << endl;

	cout << *dest << endl;
}