#include <time.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    time_t now;
    char buf[64];

    printf("Content-Type: text/html\r\n\r\n");
    printf("<!DOCTYPE html><html><head><meta charset=\"utf-8\"><title>CGI</title></head><body>");
    printf("<h1>Hello from CGI</h1>");
    printf("<p>Method: %s</p>", getenv("REQUEST_METHOD") ? getenv("REQUEST_METHOD") : "?");
    now = time(NULL);
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", localtime(&now));
    printf("<p>Time: %s</p>", buf);
    printf("</body></html>");
    return 0;
}
