; FUN_0042fad0 @ 0x0042fad0, 115 bytes
0042fad0  83 ec 30                 SUB ESP,0x30
0042fad3  57                       PUSH EDI
0042fad4  8b fb                    MOV EDI,EBX
0042fad6  e8 e5 c7 fd ff           CALL 0x0040c2c0
0042fadb  8b fe                    MOV EDI,ESI
0042fadd  e8 de c7 fd ff           CALL 0x0040c2c0
0042fae2  33 c0                    XOR EAX,EAX
0042fae4  b9 0c 00 00 00           MOV ECX,0xc
0042fae9  8d 7c 24 04              LEA EDI,[ESP + 0x4]
0042faed  f3 ab                    STOSD.REP ES:EDI
0042faef  8b 06                    MOV EAX,dword ptr [ESI]
0042faf1  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0042faf5  68 ff ff ff 7f           PUSH 0x7fffffff
0042fafa  51                       PUSH ECX
0042fafb  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042faff  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0042fb03  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0042fb07  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
0042fb0f  e8 bc c9 ff ff           CALL 0x0042c4d0
0042fb14  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0042fb18  52                       PUSH EDX
0042fb19  e8 e2 fe ff ff           CALL 0x0042fa00
0042fb1e  8b f8                    MOV EDI,EAX
0042fb20  83 c4 0c                 ADD ESP,0xc
0042fb23  85 ff                    TEST EDI,EDI
0042fb25  75 07                    JNZ 0x0042fb2e
0042fb27  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0042fb2a  c6 40 11 00              MOV byte ptr [EAX + 0x11],0x0
0042fb2e  8b c6                    MOV EAX,ESI
0042fb30  e8 0b c8 fd ff           CALL 0x0040c340
0042fb35  8b c3                    MOV EAX,EBX
0042fb37  e8 04 c8 fd ff           CALL 0x0040c340
0042fb3c  8b c7                    MOV EAX,EDI
0042fb3e  5f                       POP EDI
0042fb3f  83 c4 30                 ADD ESP,0x30
0042fb42  c3                       RET
