; FUN_00414d70 @ 0x00414d70, 84 bytes
00414d70  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00414d73  85 c0                    TEST EAX,EAX
00414d75  74 04                    JZ 0x00414d7b
00414d77  03 c0                    ADD EAX,EAX
00414d79  eb 05                    JMP 0x00414d80
00414d7b  b8 33 00 00 00           MOV EAX,0x33
00414d80  8b 0e                    MOV ECX,dword ptr [ESI]
00414d82  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00414d85  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00414d88  57                       PUSH EDI
00414d89  50                       PUSH EAX
00414d8a  c1 e2 02                 SHL EDX,0x2
00414d8d  51                       PUSH ECX
00414d8e  e8 0d dc ff ff           CALL 0x004129a0
00414d93  8b f8                    MOV EDI,EAX
00414d95  83 c4 08                 ADD ESP,0x8
00414d98  85 ff                    TEST EDI,EDI
00414d9a  74 1b                    JZ 0x00414db7
00414d9c  8b 0e                    MOV ECX,dword ptr [ESI]
00414d9e  8b d7                    MOV EDX,EDI
00414da0  e8 0b 33 ff ff           CALL 0x004080b0
00414da5  8b d0                    MOV EDX,EAX
00414da7  b8 cd cc cc cc           MOV EAX,0xcccccccd
00414dac  f7 e2                    MUL EDX
00414dae  c1 ea 04                 SHR EDX,0x4
00414db1  89 56 10                 MOV dword ptr [ESI + 0x10],EDX
00414db4  89 7e 14                 MOV dword ptr [ESI + 0x14],EDI
00414db7  33 c0                    XOR EAX,EAX
00414db9  85 ff                    TEST EDI,EDI
00414dbb  0f 95 c0                 SETNZ AL
00414dbe  5f                       POP EDI
00414dbf  48                       DEC EAX
00414dc0  83 e0 07                 AND EAX,0x7
00414dc3  c3                       RET
