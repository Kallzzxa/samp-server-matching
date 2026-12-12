; FUN_00418b00 @ 0x00418b00, 77 bytes
00418b00  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00418b04  53                       PUSH EBX
00418b05  56                       PUSH ESI
00418b06  8b 37                    MOV ESI,dword ptr [EDI]
00418b08  8d 44 24 10              LEA EAX,[ESP + 0x10]
00418b0c  50                       PUSH EAX
00418b0d  51                       PUSH ECX
00418b0e  e8 ad fd ff ff           CALL 0x004188c0
00418b13  8b d8                    MOV EBX,EAX
00418b15  8a 46 21                 MOV AL,byte ptr [ESI + 0x21]
00418b18  83 c4 08                 ADD ESP,0x8
00418b1b  84 c0                    TEST AL,AL
00418b1d  74 0d                    JZ 0x00418b2c
00418b1f  53                       PUSH EBX
00418b20  56                       PUSH ESI
00418b21  e8 0a f6 fe ff           CALL 0x00408130
00418b26  83 c4 08                 ADD ESP,0x8
00418b29  5e                       POP ESI
00418b2a  5b                       POP EBX
00418b2b  c3                       RET
00418b2c  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00418b2f  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00418b32  52                       PUSH EDX
00418b33  41                       INC ECX
00418b34  56                       PUSH ESI
00418b35  89 4f 40                 MOV dword ptr [EDI + 0x40],ECX
00418b38  e8 f3 f5 fe ff           CALL 0x00408130
00418b3d  83 c4 08                 ADD ESP,0x8
00418b40  5e                       POP ESI
00418b41  89 5f 08                 MOV dword ptr [EDI + 0x8],EBX
00418b44  c7 47 04 01 00 00 00     MOV dword ptr [EDI + 0x4],0x1
00418b4b  5b                       POP EBX
00418b4c  c3                       RET
