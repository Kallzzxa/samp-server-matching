; FUN_0046acc0 @ 0x0046acc0, 214 bytes
0046acc0  56                       PUSH ESI
0046acc1  57                       PUSH EDI
0046acc2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0046acc6  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046acca  50                       PUSH EAX
0046accb  8b f1                    MOV ESI,ECX
0046accd  8b 0c be                 MOV ECX,dword ptr [ESI + EDI*0x4]
0046acd0  68 30 bb 4b 00           PUSH 0x4bbb30
0046acd5  51                       PUSH ECX
0046acd6  e8 35 6a f9 ff           CALL 0x00401710
0046acdb  83 c4 0c                 ADD ESP,0xc
0046acde  85 c0                    TEST EAX,EAX
0046ace0  75 16                    JNZ 0x0046acf8
0046ace2  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0046ace6  8b 0c be                 MOV ECX,dword ptr [ESI + EDI*0x4]
0046ace9  52                       PUSH EDX
0046acea  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046acee  50                       PUSH EAX
0046acef  51                       PUSH ECX
0046acf0  e8 9b 6f f9 ff           CALL 0x00401c90
0046acf5  83 c4 0c                 ADD ESP,0xc
0046acf8  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0046acfe  8b 4a 3c                 MOV ECX,dword ptr [EDX + 0x3c]
0046ad01  85 c9                    TEST ECX,ECX
0046ad03  74 09                    JZ 0x0046ad0e
0046ad05  8b 04 be                 MOV EAX,dword ptr [ESI + EDI*0x4]
0046ad08  50                       PUSH EAX
0046ad09  e8 b2 81 01 00           CALL 0x00482ec0
0046ad0e  8b 0c be                 MOV ECX,dword ptr [ESI + EDI*0x4]
0046ad11  51                       PUSH ECX
0046ad12  e8 09 4f 00 00           CALL 0x0046fc20
0046ad17  8b 14 be                 MOV EDX,dword ptr [ESI + EDI*0x4]
0046ad1a  8b 0d 40 c4 4f 00        MOV ECX,dword ptr [0x004fc440]
0046ad20  83 c4 04                 ADD ESP,0x4
0046ad23  52                       PUSH EDX
0046ad24  e8 57 ef ff ff           CALL 0x00469c80
0046ad29  8b 04 be                 MOV EAX,dword ptr [ESI + EDI*0x4]
0046ad2c  50                       PUSH EAX
0046ad2d  e8 2e c6 f9 ff           CALL 0x00407360
0046ad32  8b 0c be                 MOV ECX,dword ptr [ESI + EDI*0x4]
0046ad35  51                       PUSH ECX
0046ad36  e8 a5 d0 f9 ff           CALL 0x00407de0
0046ad3b  8b 14 be                 MOV EDX,dword ptr [ESI + EDI*0x4]
0046ad3e  52                       PUSH EDX
0046ad3f  e8 9c d0 f9 ff           CALL 0x00407de0
0046ad44  8b 04 be                 MOV EAX,dword ptr [ESI + EDI*0x4]
0046ad47  50                       PUSH EAX
0046ad48  e8 93 d0 f9 ff           CALL 0x00407de0
0046ad4d  8b 0c be                 MOV ECX,dword ptr [ESI + EDI*0x4]
0046ad50  51                       PUSH ECX
0046ad51  e8 0a 9e f9 ff           CALL 0x00404b60
0046ad56  8b 14 be                 MOV EDX,dword ptr [ESI + EDI*0x4]
0046ad59  52                       PUSH EDX
0046ad5a  e8 81 d0 f9 ff           CALL 0x00407de0
0046ad5f  8b 04 be                 MOV EAX,dword ptr [ESI + EDI*0x4]
0046ad62  83 c4 18                 ADD ESP,0x18
0046ad65  85 c0                    TEST EAX,EAX
0046ad67  74 10                    JZ 0x0046ad79
0046ad69  50                       PUSH EAX
0046ad6a  e8 f9 65 03 00           CALL 0x004a1368
0046ad6f  83 c4 04                 ADD ESP,0x4
0046ad72  c7 04 be 00 00 00 00     MOV dword ptr [ESI + EDI*0x4],0x0
0046ad79  69 ff ff 00 00 00        IMUL EDI,EDI,0xff
0046ad7f  c6 44 37 40 00           MOV byte ptr [EDI + ESI*0x1 + 0x40],0x0
0046ad84  8b 86 30 10 00 00        MOV EAX,dword ptr [ESI + 0x1030]
0046ad8a  48                       DEC EAX
0046ad8b  5f                       POP EDI
0046ad8c  89 86 30 10 00 00        MOV dword ptr [ESI + 0x1030],EAX
0046ad92  5e                       POP ESI
0046ad93  c2 04 00                 RET 0x4
