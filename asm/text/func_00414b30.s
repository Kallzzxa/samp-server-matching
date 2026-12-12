; FUN_00414b30 @ 0x00414b30, 70 bytes
00414b30  8a 56 09                 MOV DL,byte ptr [ESI + 0x9]
00414b33  33 c0                    XOR EAX,EAX
00414b35  84 d2                    TEST DL,DL
00414b37  55                       PUSH EBP
00414b38  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00414b3c  74 36                    JZ 0x00414b74
00414b3e  53                       PUSH EBX
00414b3f  57                       PUSH EDI
00414b40  fe c1                    INC CL
00414b42  8b fe                    MOV EDI,ESI
00414b44  8a d9                    MOV BL,CL
00414b46  e8 75 77 ff ff           CALL 0x0040c2c0
00414b4b  8a d3                    MOV DL,BL
00414b4d  8b fd                    MOV EDI,EBP
00414b4f  8b ce                    MOV ECX,ESI
00414b51  e8 0a 7a ff ff           CALL 0x0040c560
00414b56  8b f8                    MOV EDI,EAX
00414b58  85 ff                    TEST EDI,EDI
00414b5a  75 0d                    JNZ 0x00414b69
00414b5c  55                       PUSH EBP
00414b5d  8b fe                    MOV EDI,ESI
00414b5f  e8 cc fd ff ff           CALL 0x00414930
00414b64  83 c4 04                 ADD ESP,0x4
00414b67  8b f8                    MOV EDI,EAX
00414b69  8b c6                    MOV EAX,ESI
00414b6b  e8 d0 77 ff ff           CALL 0x0040c340
00414b70  8b c7                    MOV EAX,EDI
00414b72  5f                       POP EDI
00414b73  5b                       POP EBX
00414b74  5d                       POP EBP
00414b75  c3                       RET
