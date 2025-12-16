#include <stdio.h>
#include <stdlib.h> 
#include <string.h> 

#define MAX_LINE 256
// Trying the newer Zira voice without "Desktop"
#define VOICE_NAME "Microsoft Zira Desktop" 

int main() {
    char buffer[MAX_LINE];
    char command[MAX_LINE + 150]; 
    
    printf("--- Using Windows 11 Natural Voice (Zira) ---\n");
    printf("This attempts to use the higher-quality system voice.\n");
    printf("Type something and the computer will say it.\n");
    printf("Type 'quit' to exit.\n\n");

    while (fgets(buffer, MAX_LINE, stdin) != NULL) {
        
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
        }
        
        if (strcmp(buffer, "quit") == 0) {
            break;
        }

        // Updated PowerShell command structure
        sprintf(
            command, 
            "powershell -Command \"Add-Type -AssemblyName System.Speech; $synth = New-Object System.Speech.Synthesis.SpeechSynthesizer; $synth.SelectVoice('%s'); $synth.Speak('%s')\"", 
            VOICE_NAME, // "Microsoft Zira"
            buffer
        );
        
        printf("Speaking: %s\n", buffer);
        system(command);
    }
    
    printf("\n\nProgram terminated.\n");
    return 0;
}