; FUN_00418a40 @ 0x00418a40, 102 bytes
00418a40  81 ec 38 04 00 00        SUB ESP,0x438
00418a46  53                       PUSH EBX
00418a47  6a 00                    PUSH 0x0
00418a49  ba 1a 04 00 00           MOV EDX,0x41a
00418a4e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00418a52  8d 44 24 08              LEA EAX,[ESP + 0x8]
00418a56  e8 65 f7 fe ff           CALL 0x004081c0
00418a5b  8b 84 24 4c 04 00 00     MOV EAX,dword ptr [ESP + 0x44c]
00418a62  8b 8c 24 48 04 00 00     MOV ECX,dword ptr [ESP + 0x448]
00418a69  50                       PUSH EAX
00418a6a  51                       PUSH ECX
00418a6b  8d 54 24 10              LEA EDX,[ESP + 0x10]
00418a6f  6a 00                    PUSH 0x0
00418a71  52                       PUSH EDX
00418a72  c6 44 24 31 00           MOV byte ptr [ESP + 0x31],0x0
00418a77  e8 74 f1 ff ff           CALL 0x00417bf0
00418a7c  8d 5c 24 18              LEA EBX,[ESP + 0x18]
00418a80  e8 5b a1 ff ff           CALL 0x00412be0
00418a85  8b 0d 00 a2 4c 00        MOV ECX,dword ptr [0x004ca200]
00418a8b  50                       PUSH EAX
00418a8c  8b 84 24 58 04 00 00     MOV EAX,dword ptr [ESP + 0x458]
00418a93  50                       PUSH EAX
00418a94  51                       PUSH ECX
00418a95  ff 15 fc a1 4c 00        CALL dword ptr [0x004ca1fc]
00418a9b  83 c4 20                 ADD ESP,0x20
00418a9e  5b                       POP EBX
00418a9f  81 c4 38 04 00 00        ADD ESP,0x438
00418aa5  c3                       RET
