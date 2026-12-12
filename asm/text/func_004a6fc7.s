; FUN_004a6fc7 @ 0x004a6fc7, 60 bytes
004a6fc7  56                       PUSH ESI
004a6fc8  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a6fcc  0f be 06                 MOVSX EAX,byte ptr [ESI]
004a6fcf  50                       PUSH EAX
004a6fd0  e8 67 25 00 00           CALL 0x004a953c
004a6fd5  83 f8 65                 CMP EAX,0x65
004a6fd8  eb 0c                    JMP 0x004a6fe6
004a6fda  46                       INC ESI
004a6fdb  0f be 06                 MOVSX EAX,byte ptr [ESI]
004a6fde  50                       PUSH EAX
004a6fdf  e8 11 88 ff ff           CALL 0x0049f7f5
004a6fe4  85 c0                    TEST EAX,EAX
004a6fe6  59                       POP ECX
004a6fe7  75 f1                    JNZ 0x004a6fda
004a6fe9  8a 06                    MOV AL,byte ptr [ESI]
004a6feb  8a 0d 74 ca 4e 00        MOV CL,byte ptr [0x004eca74]
004a6ff1  88 0e                    MOV byte ptr [ESI],CL
004a6ff3  46                       INC ESI
004a6ff4  8a 0e                    MOV CL,byte ptr [ESI]
004a6ff6  88 06                    MOV byte ptr [ESI],AL
004a6ff8  8a c1                    MOV AL,CL
004a6ffa  8a 0e                    MOV CL,byte ptr [ESI]
004a6ffc  46                       INC ESI
004a6ffd  84 c9                    TEST CL,CL
004a6fff  75 f3                    JNZ 0x004a6ff4
004a7001  5e                       POP ESI
004a7002  c3                       RET
