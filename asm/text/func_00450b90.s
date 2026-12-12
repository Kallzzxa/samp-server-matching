; FUN_00450b90 @ 0x00450b90, 102 bytes
00450b90  56                       PUSH ESI
00450b91  57                       PUSH EDI
00450b92  6a 34                    PUSH 0x34
00450b94  8b f1                    MOV ESI,ECX
00450b96  e8 56 07 05 00           CALL 0x004a12f1
00450b9b  6a 34                    PUSH 0x34
00450b9d  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00450ba0  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450ba3  e8 49 07 05 00           CALL 0x004a12f1
00450ba8  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450bab  83 c4 08                 ADD ESP,0x8
00450bae  89 41 30                 MOV dword ptr [ECX + 0x30],EAX
00450bb1  bf 06 00 00 00           MOV EDI,0x6
00450bb6  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00450bb9  8b 42 30                 MOV EAX,dword ptr [EDX + 0x30]
00450bbc  6a 34                    PUSH 0x34
00450bbe  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00450bc1  e8 2b 07 05 00           CALL 0x004a12f1
00450bc6  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450bc9  83 c4 04                 ADD ESP,0x4
00450bcc  4f                       DEC EDI
00450bcd  89 41 30                 MOV dword ptr [ECX + 0x30],EAX
00450bd0  75 e4                    JNZ 0x00450bb6
00450bd2  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00450bd5  8b 42 30                 MOV EAX,dword ptr [EDX + 0x30]
00450bd8  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00450bdb  89 48 30                 MOV dword ptr [EAX + 0x30],ECX
00450bde  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450be1  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00450be4  89 06                    MOV dword ptr [ESI],EAX
00450be6  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00450be9  33 c0                    XOR EAX,EAX
00450beb  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00450bee  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00450bf1  5f                       POP EDI
00450bf2  8b c6                    MOV EAX,ESI
00450bf4  5e                       POP ESI
00450bf5  c3                       RET
