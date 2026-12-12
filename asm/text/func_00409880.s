; FUN_00409880 @ 0x00409880, 121 bytes
00409880  83 ec 14                 SUB ESP,0x14
00409883  83 f9 03                 CMP ECX,0x3
00409886  b8 01 00 00 00           MOV EAX,0x1
0040988b  75 02                    JNZ 0x0040988f
0040988d  8b c1                    MOV EAX,ECX
0040988f  57                       PUSH EDI
00409890  33 ff                    XOR EDI,EDI
00409892  83 f9 01                 CMP ECX,0x1
00409895  89 7c 24 04              MOV dword ptr [ESP + 0x4],EDI
00409899  89 7c 24 08              MOV dword ptr [ESP + 0x8],EDI
0040989d  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
004098a1  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004098a5  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
004098a9  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004098ad  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
004098b1  5f                       POP EDI
004098b2  75 15                    JNZ 0x004098c9
004098b4  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004098b7  8d 04 24                 LEA EAX,[ESP]
004098ba  50                       PUSH EAX
004098bb  6a 00                    PUSH 0x0
004098bd  52                       PUSH EDX
004098be  6a 00                    PUSH 0x0
004098c0  51                       PUSH ECX
004098c1  ff 15 8c 20 4b 00        CALL dword ptr [0x004b208c]
004098c7  eb 14                    JMP 0x004098dd
004098c9  8d 0c 24                 LEA ECX,[ESP]
004098cc  51                       PUSH ECX
004098cd  6a 00                    PUSH 0x0
004098cf  52                       PUSH EDX
004098d0  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004098d3  6a 00                    PUSH 0x0
004098d5  50                       PUSH EAX
004098d6  52                       PUSH EDX
004098d7  ff 15 88 20 4b 00        CALL dword ptr [0x004b2088]
004098dd  85 c0                    TEST EAX,EAX
004098df  74 06                    JZ 0x004098e7
004098e1  33 c0                    XOR EAX,EAX
004098e3  83 c4 14                 ADD ESP,0x14
004098e6  c3                       RET
004098e7  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004098ed  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
004098f0  b8 05 00 00 00           MOV EAX,0x5
004098f5  83 c4 14                 ADD ESP,0x14
004098f8  c3                       RET
