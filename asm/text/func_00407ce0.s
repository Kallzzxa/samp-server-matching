; FUN_00407ce0 @ 0x00407ce0, 70 bytes
00407ce0  8b 08                    MOV ECX,dword ptr [EAX]
00407ce2  83 ec 08                 SUB ESP,0x8
00407ce5  83 f9 02                 CMP ECX,0x2
00407ce8  7c 12                    JL 0x00407cfc
00407cea  8b 48 48                 MOV ECX,dword ptr [EAX + 0x48]
00407ced  85 c9                    TEST ECX,ECX
00407cef  74 0b                    JZ 0x00407cfc
00407cf1  56                       PUSH ESI
00407cf2  50                       PUSH EAX
00407cf3  ff d1                    CALL ECX
00407cf5  83 c4 08                 ADD ESP,0x8
00407cf8  83 c4 08                 ADD ESP,0x8
00407cfb  c3                       RET
00407cfc  57                       PUSH EDI
00407cfd  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00407d01  51                       PUSH ECX
00407d02  50                       PUSH EAX
00407d03  ff 50 40                 CALL dword ptr [EAX + 0x40]
00407d06  dd 44 24 0c              FLD double ptr [ESP + 0xc]
00407d0a  dc 0d 18 6a 4b 00        FMUL double ptr [0x004b6a18]
00407d10  83 c4 08                 ADD ESP,0x8
00407d13  8b f8                    MOV EDI,EAX
00407d15  e8 26 88 09 00           CALL 0x004a0540
00407d1a  89 06                    MOV dword ptr [ESI],EAX
00407d1c  8b c7                    MOV EAX,EDI
00407d1e  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
00407d21  5f                       POP EDI
00407d22  83 c4 08                 ADD ESP,0x8
00407d25  c3                       RET
