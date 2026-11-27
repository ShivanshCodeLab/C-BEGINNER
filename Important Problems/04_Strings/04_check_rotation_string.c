// Question: Check if one string is a rotation of another string (e.g., "waterbottle" and "erbottlewat").
#include <stdio.h>
#include <string.h>

int is_rotation(const char *s1, const char *s2) {
    size_t n1 = strlen(s1), n2 = strlen(s2);
    if (n1 != n2 || n1 == 0) return 0;
    char doubled[256];
    snprintf(doubled, sizeof(doubled), "%s%s", s1, s1);
    return strstr(doubled, s2) != NULL;
}

int main() {
    printf("Rotation: %s\n", is_rotation("abcd", "cdab") ? "Yes" : "No");
    return 0;
}
