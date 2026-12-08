#include <unistd.h>

int main(void){
    write(1, "Prenom Nom\n", 11);
    return 0;
}