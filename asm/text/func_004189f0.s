; FUN_004189f0 @ 0x004189f0, 79 bytes
004189f0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004189f4  83 ec 1c                 SUB ESP,0x1c
004189f7  85 d2                    TEST EDX,EDX
004189f9  7f 08                    JG 0x00418a03
004189fb  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004189ff  83 c4 1c                 ADD ESP,0x1c
00418a02  c3                       RET
00418a03  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00418a07  53                       PUSH EBX
00418a08  6a 00                    PUSH 0x0
00418a0a  8d 44 24 08              LEA EAX,[ESP + 0x8]
00418a0e  e8 ad f7 fe ff           CALL 0x004081c0
00418a13  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00418a17  8d 44 24 34              LEA EAX,[ESP + 0x34]
00418a1b  50                       PUSH EAX
00418a1c  51                       PUSH ECX
00418a1d  8d 54 24 10              LEA EDX,[ESP + 0x10]
00418a21  6a 00                    PUSH 0x0
00418a23  52                       PUSH EDX
00418a24  c6 44 24 31 00           MOV byte ptr [ESP + 0x31],0x0
00418a29  e8 c2 f1 ff ff           CALL 0x00417bf0
00418a2e  83 c4 14                 ADD ESP,0x14
00418a31  8d 5c 24 04              LEA EBX,[ESP + 0x4]
00418a35  e8 a6 a1 ff ff           CALL 0x00412be0
00418a3a  5b                       POP EBX
00418a3b  83 c4 1c                 ADD ESP,0x1c
00418a3e  c3                       RET
