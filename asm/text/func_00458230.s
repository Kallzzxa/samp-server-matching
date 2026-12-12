; FUN_00458230 @ 0x00458230, 317 bytes
00458230  6a ff                    PUSH -0x1
00458232  68 93 0f 4b 00           PUSH 0x4b0f93
00458237  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045823d  50                       PUSH EAX
0045823e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00458245  51                       PUSH ECX
00458246  56                       PUSH ESI
00458247  8b f1                    MOV ESI,ECX
00458249  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0045824d  c7 06 a8 aa 4b 00        MOV dword ptr [ESI],0x4baaa8
00458253  c7 44 24 10 0e 00 00 00  MOV dword ptr [ESP + 0x10],0xe
0045825b  e8 f0 98 ff ff           CALL 0x00451b50
00458260  6a 00                    PUSH 0x0
00458262  6a 00                    PUSH 0x0
00458264  8b ce                    MOV ECX,ESI
00458266  e8 c5 f7 ff ff           CALL 0x00457a30
0045826b  e8 80 b3 00 00           CALL 0x004635f0
00458270  e8 1b b5 00 00           CALL 0x00463790
00458275  8d 8e e8 0d 00 00        LEA ECX,[ESI + 0xde8]
0045827b  c6 44 24 10 0d           MOV byte ptr [ESP + 0x10],0xd
00458280  e8 bb 39 00 00           CALL 0x0045bc40
00458285  8d 8e d0 0d 00 00        LEA ECX,[ESI + 0xdd0]
0045828b  c6 44 24 10 0c           MOV byte ptr [ESP + 0x10],0xc
00458290  e8 2b 8b ff ff           CALL 0x00450dc0
00458295  8d 8e 3c 0c 00 00        LEA ECX,[ESI + 0xc3c]
0045829b  e8 00 a0 ff ff           CALL 0x004522a0
004582a0  8d 8e 0c 08 00 00        LEA ECX,[ESI + 0x80c]
004582a6  c6 44 24 10 0a           MOV byte ptr [ESP + 0x10],0xa
004582ab  e8 50 88 00 00           CALL 0x00460b00
004582b0  8d 8e f4 07 00 00        LEA ECX,[ESI + 0x7f4]
004582b6  c6 44 24 10 09           MOV byte ptr [ESP + 0x10],0x9
004582bb  e8 40 89 ff ff           CALL 0x00450c00
004582c0  8d 8e c4 03 00 00        LEA ECX,[ESI + 0x3c4]
004582c6  c6 44 24 10 08           MOV byte ptr [ESP + 0x10],0x8
004582cb  e8 40 87 ff ff           CALL 0x00450a10
004582d0  8d 8e b8 03 00 00        LEA ECX,[ESI + 0x3b8]
004582d6  c6 44 24 10 07           MOV byte ptr [ESP + 0x10],0x7
004582db  e8 c0 36 00 00           CALL 0x0045b9a0
004582e0  8d 8e ac 03 00 00        LEA ECX,[ESI + 0x3ac]
004582e6  c6 44 24 10 06           MOV byte ptr [ESP + 0x10],0x6
004582eb  e8 b0 36 00 00           CALL 0x0045b9a0
004582f0  8d 8e 94 03 00 00        LEA ECX,[ESI + 0x394]
004582f6  c6 44 24 10 05           MOV byte ptr [ESP + 0x10],0x5
004582fb  e8 90 a6 00 00           CALL 0x00462990
00458300  8d 8e 7c 03 00 00        LEA ECX,[ESI + 0x37c]
00458306  c6 44 24 10 04           MOV byte ptr [ESP + 0x10],0x4
0045830b  e8 80 a6 00 00           CALL 0x00462990
00458310  68 90 29 46 00           PUSH 0x462990
00458315  6a 01                    PUSH 0x1
00458317  6a 18                    PUSH 0x18
00458319  8d 86 4c 03 00 00        LEA EAX,[ESI + 0x34c]
0045831f  50                       PUSH EAX
00458320  c6 44 24 20 03           MOV byte ptr [ESP + 0x20],0x3
00458325  e8 7e 95 04 00           CALL 0x004a18a8
0045832a  8d 8e 40 03 00 00        LEA ECX,[ESI + 0x340]
00458330  c6 44 24 10 02           MOV byte ptr [ESP + 0x10],0x2
00458335  e8 a6 ba ff ff           CALL 0x00453de0
0045833a  8d 8e 20 01 00 00        LEA ECX,[ESI + 0x120]
00458340  c6 44 24 10 01           MOV byte ptr [ESP + 0x10],0x1
00458345  e8 66 56 ff ff           CALL 0x0044d9b0
0045834a  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0045834d  c6 44 24 10 00           MOV byte ptr [ESP + 0x10],0x0
00458352  e8 59 56 ff ff           CALL 0x0044d9b0
00458357  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045835b  c7 06 88 a9 4b 00        MOV dword ptr [ESI],0x4ba988
00458361  5e                       POP ESI
00458362  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00458369  83 c4 10                 ADD ESP,0x10
0045836c  c3                       RET
