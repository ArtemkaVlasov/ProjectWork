#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "temp_api.h"

int main(int argc, char **argv)
{
	int opt, f_flag = 0, m_flag = 0, month;
	char *filename = NULL;
	while((opt = getopt(argc, argv, "hm:f:")) != -1)
	{
		switch(opt)
		{
			case 'h':
				printf("-h -> Help Key.\n"
       					"-f -> Filename with temperatures.\n"
       					"-m -> Required month.\n"
						"Year;Month;Day;Hour;Minute;Temperature -> Data pattern.\n");
				return 0;
			case 'm':
				m_flag = 1;
				month = atoi(optarg);
				break;
			case 'f':
				f_flag = 1;
				filename = optarg;
				break;
			case '?':
				printf("Unknown key!\n");
				return 0;
			case ':':
				printf("Try entering -h.\n");
				return 0;
		}
	}
	if(f_flag)
	{
		if(m_flag)
		{
			monthAverageTemp(month, filename);
			monthMinTemp(month, filename);
			monthMaxTemp(month, filename);
			return 0;
		}
		yearTemp(filename);
	}
	return 0;
}

