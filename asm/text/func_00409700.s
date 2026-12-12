; FUN_00409700 @ 0x00409700, 76 bytes
00409700  56                       PUSH ESI
00409701  e8 ba fa ff ff           CALL 0x004091c0
00409706  85 c0                    TEST EAX,EAX
00409708  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0040970d  6a 00                    PUSH 0x0
0040970f  74 11                    JZ 0x00409722
00409711  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00409714  68 fe 01 00 00           PUSH 0x1fe
00409719  6a 00                    PUSH 0x0
0040971b  83 c0 02                 ADD EAX,0x2
0040971e  50                       PUSH EAX
0040971f  51                       PUSH ECX
00409720  eb 11                    JMP 0x00409733
00409722  0f bf 57 0e              MOVSX EDX,word ptr [EDI + 0xe]
00409726  6a 01                    PUSH 0x1
00409728  6a 00                    PUSH 0x0
0040972a  8d 4c 02 02              LEA ECX,[EDX + EAX*0x1 + 0x2]
0040972e  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00409731  51                       PUSH ECX
00409732  52                       PUSH EDX
00409733  ff 15 80 20 4b 00        CALL dword ptr [0x004b2080]
00409739  8b f0                    MOV ESI,EAX
0040973b  85 f6                    TEST ESI,ESI
0040973d  75 09                    JNZ 0x00409748
0040973f  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
00409745  89 47 10                 MOV dword ptr [EDI + 0x10],EAX
00409748  8b c6                    MOV EAX,ESI
0040974a  5e                       POP ESI
0040974b  c3                       RET
