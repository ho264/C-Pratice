#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main(int argc, char** argv)
{
	char* fileName; // 문장이 기록되어있는 파일의 파일명,(path 포함)
	fileName = argv[1];
	char* pattern = argv[2]; //비교할 패턴 문자열의 선두버진 주소값 저장

	FILE* fp;

	char Text[256];

	fp = fopen(fileName, "r"); //파일을 읽기모드로 오픈

	// search.exe kjv.txt God
	if (argc < 3)
	{
		printf("Usage: 실행파일명 문장파일명 패턴문자열");
		return 0;
	}

	int patternLength = strlen(pattern); //패턴 문자열의 길이
	int line = 1;
	int j = 0;

	while (fgets(Text, 256, fp) != NULL)
	{
		//읽어들인 문장안에 찾는 패턴 문자열이 있는지 확인하고
		// 있으면 해당 라인번호와 컬럼번호를 출력하면 됩니다.



		int length = strlen(Text); //읽어들인 파일의 문장의 길이를 구한다.

		//printf("%s\n", line, Text);
		//읽어들인 문자열에 패턴 문자열이 있는지 라인번호, 컴럼번호를 출력한다

		// 읽어들인 문장안에 찾는 패턴문자열이 있는지 Brute Force로 만든다

		for (int i = 0; i <= length - patternLength; i++)
		{
			for (j = 0; j < patternLength; j++)
			{
				if (Text[i + j] != pattern[j])
					break;
			}
			if (j == patternLength)
			{
				printf("Line : %d, colum : %d\n, Text : %s\n", line, i + 1, Text);
			}
		}

		line++;
	}

	fclose(fp);

	return 0;
}