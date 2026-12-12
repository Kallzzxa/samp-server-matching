; FUN_00484b00 @ 0x00484b00, 111 bytes
00484b00  56                       PUSH ESI
00484b01  8b f1                    MOV ESI,ECX
00484b03  57                       PUSH EDI
00484b04  8b be 4b 2d 00 00        MOV EDI,dword ptr [ESI + 0x2d4b]
00484b0a  85 ff                    TEST EDI,EDI
00484b0c  74 10                    JZ 0x00484b1e
00484b0e  8b cf                    MOV ECX,EDI
00484b10  e8 fb 3b 00 00           CALL 0x00488710
00484b15  57                       PUSH EDI
00484b16  e8 4d c8 01 00           CALL 0x004a1368
00484b1b  83 c4 04                 ADD ESP,0x4
00484b1e  8b be 4f 2d 00 00        MOV EDI,dword ptr [ESI + 0x2d4f]
00484b24  85 ff                    TEST EDI,EDI
00484b26  74 10                    JZ 0x00484b38
00484b28  8b cf                    MOV ECX,EDI
00484b2a  e8 41 35 00 00           CALL 0x00488070
00484b2f  57                       PUSH EDI
00484b30  e8 33 c8 01 00           CALL 0x004a1368
00484b35  83 c4 04                 ADD ESP,0x4
00484b38  8b be cb 30 00 00        MOV EDI,dword ptr [ESI + 0x30cb]
00484b3e  85 ff                    TEST EDI,EDI
00484b40  74 10                    JZ 0x00484b52
00484b42  8b cf                    MOV ECX,EDI
00484b44  e8 97 42 00 00           CALL 0x00488de0
00484b49  57                       PUSH EDI
00484b4a  e8 19 c8 01 00           CALL 0x004a1368
00484b4f  83 c4 04                 ADD ESP,0x4
00484b52  8b b6 cf 30 00 00        MOV ESI,dword ptr [ESI + 0x30cf]
00484b58  85 f6                    TEST ESI,ESI
00484b5a  74 10                    JZ 0x00484b6c
00484b5c  8b ce                    MOV ECX,ESI
00484b5e  e8 6d 35 00 00           CALL 0x004880d0
00484b63  56                       PUSH ESI
00484b64  e8 ff c7 01 00           CALL 0x004a1368
00484b69  83 c4 04                 ADD ESP,0x4
00484b6c  5f                       POP EDI
00484b6d  5e                       POP ESI
00484b6e  c3                       RET
