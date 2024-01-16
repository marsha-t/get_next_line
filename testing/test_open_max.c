// C program to demonstrate working of getrlimit() 
// and setlimit() 
#include <stdio.h> 
#include <sys/resource.h> 
#include <string.h> 
#include <errno.h> 
#include <unistd.h> 
#include <sys/types.h> 
#include <sys/stat.h> 
#include <fcntl.h> 
#include <limits.h>

int main() { 

	printf("OPEN_MAX: %d\n", OPEN_MAX); // 10240
	printf("_POSIX_OPEN_MAX: %d\n", _POSIX_OPEN_MAX); // 20
	printf("FOPEN_MAX: %d\n", FOPEN_MAX); // 20
	printf("getdtablesize: %d\n", getdtablesize()); //10240
	printf("sysconf: %ld\n", sysconf(_SC_OPEN_MAX)); // 10240

	struct rlimit old_lim, lim, new_lim; 

	// Get old limits 
	if( getrlimit(RLIMIT_NOFILE, &old_lim) == 0) 
		printf("Old limits -> soft limit= %ld \t"
		" hard limit= %ld \n", old_lim.rlim_cur, 
								old_lim.rlim_max); 
	else
		fprintf(stderr, "%s\n", strerror(errno)); 
	
	// Set new value 
	lim.rlim_cur = 3; 
	lim.rlim_max = 1024; 

	// Set limits 
	if(setrlimit(RLIMIT_NOFILE, &lim) == -1) 
		fprintf(stderr, "%s\n", strerror(errno)); 
	
	// Get new limits 
	if( getrlimit(RLIMIT_NOFILE, &new_lim) == 0) 
		printf("New limits -> soft limit= %ld "
		"\t hard limit= %ld \n", new_lim.rlim_cur, 
								new_lim.rlim_max); 
	else
		fprintf(stderr, "%s\n", strerror(errno)); 
	printf("OPEN_MAX: %d\n", OPEN_MAX); // 10240
	printf("_POSIX_OPEN_MAX: %d\n", _POSIX_OPEN_MAX); // 20
	printf("FOPEN_MAX: %d\n", FOPEN_MAX); // 20
	printf("getdtablesize: %d\n", getdtablesize()); // 3
	printf("sysconf: %ld\n", sysconf(_SC_OPEN_MAX)); // 3
	return 0; 
} 
