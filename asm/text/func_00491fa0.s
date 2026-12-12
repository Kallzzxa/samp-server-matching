; FUN_00491fa0 @ 0x00491fa0, 346 bytes
00491fa0  b8 10 11 00 00           MOV EAX,0x1110
00491fa5  e8 c6 d5 00 00           CALL 0x0049f570
00491faa  8b 8c 24 14 11 00 00     MOV ECX,dword ptr [ESP + 0x1114]
00491fb1  8d 84 24 18 11 00 00     LEA EAX,[ESP + 0x1118]
00491fb8  50                       PUSH EAX
00491fb9  51                       PUSH ECX
00491fba  8d 94 24 10 01 00 00     LEA EDX,[ESP + 0x110]
00491fc1  52                       PUSH EDX
00491fc2  e8 92 13 01 00           CALL 0x004a3359
00491fc7  83 c4 0c                 ADD ESP,0xc
00491fca  8d 84 24 0c 09 00 00     LEA EAX,[ESP + 0x90c]
00491fd1  50                       PUSH EAX
00491fd2  8d 8c 24 0c 01 00 00     LEA ECX,[ESP + 0x10c]
00491fd9  51                       PUSH ECX
00491fda  ff 15 1c 22 4b 00        CALL dword ptr [0x004b221c]
00491fe0  8d 94 24 0c 09 00 00     LEA EDX,[ESP + 0x90c]
00491fe7  52                       PUSH EDX
00491fe8  e8 cb 12 01 00           CALL 0x004a32b8
00491fed  68 38 be 4e 00           PUSH 0x4ebe38
00491ff2  e8 3d d3 00 00           CALL 0x0049f334
00491ff7  a1 30 c4 4f 00           MOV EAX,[0x004fc430]
00491ffc  83 c4 08                 ADD ESP,0x8
00491fff  85 c0                    TEST EAX,EAX
00492001  0f 84 a8 00 00 00        JZ 0x004920af
00492007  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049200d  85 c9                    TEST ECX,ECX
0049200f  74 79                    JZ 0x0049208a
00492011  68 d0 f5 4b 00           PUSH 0x4bf5d0
00492016  e8 a5 ec ff ff           CALL 0x00490cc0
0049201b  84 c0                    TEST AL,AL
0049201d  74 5c                    JZ 0x0049207b
0049201f  6a 00                    PUSH 0x0
00492021  e8 b1 d6 00 00           CALL 0x0049f6d7
00492026  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0049202a  8d 44 24 04              LEA EAX,[ESP + 0x4]
0049202e  50                       PUSH EAX
0049202f  e8 59 eb 00 00           CALL 0x004a0b8d
00492034  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049203a  83 c4 08                 ADD ESP,0x8
0049203d  50                       PUSH EAX
0049203e  68 c0 f5 4b 00           PUSH 0x4bf5c0
00492043  e8 58 eb ff ff           CALL 0x00490ba0
00492048  50                       PUSH EAX
00492049  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0049204d  68 00 01 00 00           PUSH 0x100
00492052  51                       PUSH ECX
00492053  e8 45 12 01 00           CALL 0x004a329d
00492058  8b 0d 30 c4 4f 00        MOV ECX,dword ptr [0x004fc430]
0049205e  8d 94 24 18 01 00 00     LEA EDX,[ESP + 0x118]
00492065  52                       PUSH EDX
00492066  8d 44 24 18              LEA EAX,[ESP + 0x18]
0049206a  50                       PUSH EAX
0049206b  68 b8 f5 4b 00           PUSH 0x4bf5b8
00492070  51                       PUSH ECX
00492071  e8 49 09 01 00           CALL 0x004a29bf
00492076  83 c4 20                 ADD ESP,0x20
00492079  eb 25                    JMP 0x004920a0
0049207b  a1 30 c4 4f 00           MOV EAX,[0x004fc430]
00492080  8d 94 24 08 01 00 00     LEA EDX,[ESP + 0x108]
00492087  52                       PUSH EDX
00492088  eb 08                    JMP 0x00492092
0049208a  8d 8c 24 08 01 00 00     LEA ECX,[ESP + 0x108]
00492091  51                       PUSH ECX
00492092  68 b4 f5 4b 00           PUSH 0x4bf5b4
00492097  50                       PUSH EAX
00492098  e8 22 09 01 00           CALL 0x004a29bf
0049209d  83 c4 0c                 ADD ESP,0xc
004920a0  8b 15 30 c4 4f 00        MOV EDX,dword ptr [0x004fc430]
004920a6  52                       PUSH EDX
004920a7  e8 88 d2 00 00           CALL 0x0049f334
004920ac  83 c4 04                 ADD ESP,0x4
004920af  33 c0                    XOR EAX,EAX
004920b1  66 a1 e4 bc 4e 00        MOV AX,[0x004ebce4]
004920b7  66 3d ff ff              CMP AX,0xffff
004920bb  74 1d                    JZ 0x004920da
004920bd  8d 8c 24 08 01 00 00     LEA ECX,[ESP + 0x108]
004920c4  51                       PUSH ECX
004920c5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004920cb  6a ff                    PUSH -0x1
004920cd  50                       PUSH EAX
004920ce  e8 0d 3b 00 00           CALL 0x00495be0
004920d3  81 c4 10 11 00 00        ADD ESP,0x1110
004920d9  c3                       RET
004920da  a1 a0 c1 51 00           MOV EAX,[0x0051c1a0]
004920df  85 c0                    TEST EAX,EAX
004920e1  74 10                    JZ 0x004920f3
004920e3  8d 94 24 08 01 00 00     LEA EDX,[ESP + 0x108]
004920ea  52                       PUSH EDX
004920eb  e8 b0 c2 00 00           CALL 0x0049e3a0
004920f0  83 c4 04                 ADD ESP,0x4
004920f3  81 c4 10 11 00 00        ADD ESP,0x1110
004920f9  c3                       RET
