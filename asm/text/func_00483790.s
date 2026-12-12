; FUN_00483790 @ 0x00483790, 296 bytes
00483790  6a ff                    PUSH -0x1
00483792  68 d6 17 4b 00           PUSH 0x4b17d6
00483797  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048379d  50                       PUSH EAX
0048379e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004837a5  81 ec 28 02 00 00        SUB ESP,0x228
004837ab  56                       PUSH ESI
004837ac  8b f1                    MOV ESI,ECX
004837ae  8d 8c 24 18 01 00 00     LEA ECX,[ESP + 0x118]
004837b5  e8 e6 a0 fc ff           CALL 0x0044d8a0
004837ba  8b 84 24 3c 02 00 00     MOV EAX,dword ptr [ESP + 0x23c]
004837c1  85 c0                    TEST EAX,EAX
004837c3  8b 86 f1 2c 00 00        MOV EAX,dword ptr [ESI + 0x2cf1]
004837c9  c7 84 24 34 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x234],0x0
004837d4  74 44                    JZ 0x0048381a
004837d6  85 c0                    TEST EAX,EAX
004837d8  0f 85 ab 00 00 00        JNZ 0x00483889
004837de  8d 8c 24 18 01 00 00     LEA ECX,[ESP + 0x118]
004837e5  c7 86 f1 2c 00 00 01 00 00 00 MOV dword ptr [ESI + 0x2cf1],0x1
004837ef  e8 9c a6 fc ff           CALL 0x0044de90
004837f4  33 c0                    XOR EAX,EAX
004837f6  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
004837fd  6a 02                    PUSH 0x2
004837ff  8d 8c 24 1c 01 00 00     LEA ECX,[ESP + 0x11c]
00483806  50                       PUSH EAX
00483807  51                       PUSH ECX
00483808  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048380e  68 24 ee 4b 00           PUSH 0x4bee24
00483813  e8 f8 03 01 00           CALL 0x00493c10
00483818  eb 6f                    JMP 0x00483889
0048381a  85 c0                    TEST EAX,EAX
0048381c  74 6b                    JZ 0x00483889
0048381e  b8 ff ff 00 00           MOV EAX,0xffff
00483823  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00483827  66 89 46 1f              MOV word ptr [ESI + 0x1f],AX
0048382b  66 89 46 21              MOV word ptr [ESI + 0x21],AX
0048382f  66 89 46 23              MOV word ptr [ESI + 0x23],AX
00483833  66 89 46 25              MOV word ptr [ESI + 0x25],AX
00483837  c7 86 f1 2c 00 00 00 00 00 00 MOV dword ptr [ESI + 0x2cf1],0x0
00483841  e8 5a a0 fc ff           CALL 0x0044d8a0
00483846  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0048384a  c6 84 24 34 02 00 00 01  MOV byte ptr [ESP + 0x234],0x1
00483852  e8 19 a6 fc ff           CALL 0x0044de70
00483857  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048385d  33 d2                    XOR EDX,EDX
0048385f  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483866  6a 02                    PUSH 0x2
00483868  8d 44 24 08              LEA EAX,[ESP + 0x8]
0048386c  52                       PUSH EDX
0048386d  50                       PUSH EAX
0048386e  68 24 ee 4b 00           PUSH 0x4bee24
00483873  e8 98 03 01 00           CALL 0x00493c10
00483878  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0048387c  c6 84 24 34 02 00 00 00  MOV byte ptr [ESP + 0x234],0x0
00483884  e8 27 a1 fc ff           CALL 0x0044d9b0
00483889  8d 8c 24 18 01 00 00     LEA ECX,[ESP + 0x118]
00483890  c7 84 24 34 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x234],0xffffffff
0048389b  e8 10 a1 fc ff           CALL 0x0044d9b0
004838a0  8b 8c 24 2c 02 00 00     MOV ECX,dword ptr [ESP + 0x22c]
004838a7  5e                       POP ESI
004838a8  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004838af  81 c4 34 02 00 00        ADD ESP,0x234
004838b5  c2 04 00                 RET 0x4
