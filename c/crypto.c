#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_MSG_SIZE 101

// this function assumes the message only contains letters from the alphebet (no special characters)
void encrypt(char* msg, char* msg_encrypted)
{
    char* temp_msg = msg;
    char* temp_msg_encrypted = msg_encrypted;

    while(*temp_msg != '\0')
    {
        // if the current character is not a "z", replace it with the next letter in the alphebet. If it is "z", wrap around and replace with "a"
        if(*temp_msg == 'z' || *temp_msg == 'Z')
        {
            *temp_msg_encrypted = 'a';
        }
        else if(*temp_msg == ' ')
        {
            *temp_msg_encrypted = ' ';
        }
        else
        {
            *temp_msg_encrypted = *temp_msg + 1;
        }
        
        ++temp_msg;
        ++temp_msg_encrypted;
    }
}

void decrypt(char* msg_encrypted, char* msg_decrypted)
{
    char* temp_msg_encrypted = msg_encrypted;
    char* temp_msg_decrypted = msg_decrypted;

    while(*temp_msg_encrypted != '\0')
    {
        if(*temp_msg_encrypted == 'a')
        {
            *temp_msg_decrypted = 'z';
        }
        else if(*temp_msg_encrypted == ' ')
        {
            *temp_msg_decrypted = ' ';
        }
        else
        {
            *temp_msg_decrypted = *temp_msg_encrypted - 1;
        }
        
        ++temp_msg_encrypted;
        ++temp_msg_decrypted;
    }
}

int main(void)
{
    printf("===== Encryption/Decryption Practice =====\n\n");

    char secretMsg[] = "This is a secret message with the letter z in it...";
    char secretMsg_encrypted[MAX_MSG_SIZE];
    char secretMsg_decrypted[MAX_MSG_SIZE];

    printf("Message: %s\n", secretMsg);

    encrypt(secretMsg, secretMsg_encrypted);

    printf("Encrypted message: %s\n", secretMsg_encrypted);

    decrypt(secretMsg_encrypted, secretMsg_decrypted);

    printf("Decrypted message: %s\n", secretMsg_decrypted);

    return 0;
}


