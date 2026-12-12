; FUN_0045aa80 @ 0x0045aa80, 109 bytes
0045aa80  6a ff                    PUSH -0x1
0045aa82  68 58 10 4b 00           PUSH 0x4b1058
0045aa87  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045aa8d  50                       PUSH EAX
0045aa8e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045aa95  51                       PUSH ECX
0045aa96  53                       PUSH EBX
0045aa97  56                       PUSH ESI
0045aa98  8b f1                    MOV ESI,ECX
0045aa9a  57                       PUSH EDI
0045aa9b  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0045aa9f  c7 06 e0 ac 4b 00        MOV dword ptr [ESI],0x4bace0
0045aaa5  33 db                    XOR EBX,EBX
0045aaa7  8d 7e 08                 LEA EDI,[ESI + 0x8]
0045aaaa  8b cf                    MOV ECX,EDI
0045aaac  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0045aab0  e8 eb a4 ff ff           CALL 0x00454fa0
0045aab5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045aab9  c7 07 08 ae 4b 00        MOV dword ptr [EDI],0x4bae08
0045aabf  89 9e 0c 0e 00 00        MOV dword ptr [ESI + 0xe0c],EBX
0045aac5  88 9e 10 0e 00 00        MOV byte ptr [ESI + 0xe10],BL
0045aacb  88 9e 11 0e 00 00        MOV byte ptr [ESI + 0xe11],BL
0045aad1  89 9e 08 0e 00 00        MOV dword ptr [ESI + 0xe08],EBX
0045aad7  5f                       POP EDI
0045aad8  c7 06 18 af 4b 00        MOV dword ptr [ESI],0x4baf18
0045aade  8b c6                    MOV EAX,ESI
0045aae0  5e                       POP ESI
0045aae1  5b                       POP EBX
0045aae2  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045aae9  83 c4 10                 ADD ESP,0x10
0045aaec  c3                       RET
