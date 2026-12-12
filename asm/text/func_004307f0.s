; FUN_004307f0 @ 0x004307f0, 209 bytes
004307f0  83 ec 10                 SUB ESP,0x10
004307f3  55                       PUSH EBP
004307f4  56                       PUSH ESI
004307f5  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004307f9  8b 06                    MOV EAX,dword ptr [ESI]
004307fb  57                       PUSH EDI
004307fc  50                       PUSH EAX
004307fd  e8 ae f7 fe ff           CALL 0x0041ffb0
00430802  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00430805  51                       PUSH ECX
00430806  8b e8                    MOV EBP,EAX
00430808  e8 a3 f7 fe ff           CALL 0x0041ffb0
0043080d  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00430811  52                       PUSH EDX
00430812  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00430816  be 03 00 00 00           MOV ESI,0x3
0043081b  8b fd                    MOV EDI,EBP
0043081d  33 c9                    XOR ECX,ECX
0043081f  e8 fc d5 fd ff           CALL 0x0040de20
00430824  83 c4 0c                 ADD ESP,0xc
00430827  85 ed                    TEST EBP,EBP
00430829  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043082d  0f 84 87 00 00 00        JZ 0x004308ba
00430833  53                       PUSH EBX
00430834  80 3f 00                 CMP byte ptr [EDI],0x0
00430837  0f 84 7c 00 00 00        JZ 0x004308b9
0043083d  8b df                    MOV EBX,EDI
0043083f  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00430843  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00430847  03 f9                    ADD EDI,ECX
00430849  50                       PUSH EAX
0043084a  8b c7                    MOV EAX,EDI
0043084c  e8 df 01 fe ff           CALL 0x00410a30
00430851  8b c8                    MOV ECX,EAX
00430853  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00430857  83 c4 04                 ADD ESP,0x4
0043085a  3d 95 00 00 00           CMP EAX,0x95
0043085f  74 e2                    JZ 0x00430843
00430861  46                       INC ESI
00430862  83 f8 76                 CMP EAX,0x76
00430865  74 05                    JZ 0x0043086c
00430867  83 f8 68                 CMP EAX,0x68
0043086a  75 04                    JNZ 0x00430870
0043086c  33 f6                    XOR ESI,ESI
0043086e  eb c4                    JMP 0x00430834
00430870  83 fe 02                 CMP ESI,0x2
00430873  75 bf                    JNZ 0x00430834
00430875  3d 87 00 00 00           CMP EAX,0x87
0043087a  74 0a                    JZ 0x00430886
0043087c  83 f8 2d                 CMP EAX,0x2d
0043087f  74 05                    JZ 0x00430886
00430881  83 f8 05                 CMP EAX,0x5
00430884  75 ae                    JNZ 0x00430834
00430886  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043088a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0043088e  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00430892  03 cb                    ADD ECX,EBX
00430894  51                       PUSH ECX
00430895  52                       PUSH EDX
00430896  55                       PUSH EBP
00430897  2b dd                    SUB EBX,EBP
00430899  53                       PUSH EBX
0043089a  68 2c 80 4b 00           PUSH 0x4b802c
0043089f  e8 7c 80 fe ff           CALL 0x00418920
004308a4  68 30 81 40 00           PUSH 0x408130
004308a9  6a ff                    PUSH -0x1
004308ab  50                       PUSH EAX
004308ac  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004308b0  50                       PUSH EAX
004308b1  e8 fa f3 ff ff           CALL 0x0042fcb0
004308b6  83 c4 24                 ADD ESP,0x24
004308b9  5b                       POP EBX
004308ba  5f                       POP EDI
004308bb  5e                       POP ESI
004308bc  5d                       POP EBP
004308bd  83 c4 10                 ADD ESP,0x10
004308c0  c3                       RET
