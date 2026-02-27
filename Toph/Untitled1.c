#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    int t;
    scanf("%d", &t);
    getchar();

    while (t--) {
        char batch[20];
        int key;
        char message[10005];

        scanf("%s %d: ", batch, &key);
        fgets(message, sizeof(message), stdin);

        int len = strlen(message);
        if (len > 0 && message[len - 1] == '\n') {
            message[len - 1] = '\0';
        }

        int shift = ((key % 26) + 26) % 26;

        for (int i = 0; message[i]; i++) {
            char c = message[i];
            if (isupper(c)) {
                c = ((c - 'A' - shift + 26) % 26) + 'A';
            } else if (islower(c)) {
                c = ((c - 'a' - shift + 26) % 26) + 'a';
            }
            message[i] = c;
        }

        printf("%s %d: %s\n", batch, key, message);
    }
    return 0;
}
