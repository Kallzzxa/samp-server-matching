; FUN_0048bc40 @ 0x0048bc40, 254 bytes
0048bc40  83 ec 38                 SUB ESP,0x38
0048bc43  56                       PUSH ESI
0048bc44  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0048bc48  57                       PUSH EDI
0048bc49  8d 44 24 08              LEA EAX,[ESP + 0x8]
0048bc4d  b9 0e 00 00 00           MOV ECX,0xe
0048bc52  8d 7c 24 08              LEA EDI,[ESP + 0x8]
0048bc56  50                       PUSH EAX
0048bc57  f3 a5                    MOVSD.REP ES:EDI,ESI
0048bc59  e8 32 fe ff ff           CALL 0x0048ba90
0048bc5e  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0048bc62  83 c4 04                 ADD ESP,0x4
0048bc65  83 ff 08                 CMP EDI,0x8
0048bc68  0f 8f c5 00 00 00        JG 0x0048bd33
0048bc6e  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0048bc72  83 fe 04                 CMP ESI,0x4
0048bc75  0f 8f b8 00 00 00        JG 0x0048bd33
0048bc7b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0048bc7f  83 fa 04                 CMP EDX,0x4
0048bc82  0f 8f ab 00 00 00        JG 0x0048bd33
0048bc88  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0048bc8c  81 f9 00 00 00 08        CMP ECX,0x8000000
0048bc92  0f 87 9b 00 00 00        JA 0x0048bd33
0048bc98  81 f9 00 00 00 60        CMP ECX,0x60000000
0048bc9e  0f 87 8f 00 00 00        JA 0x0048bd33
0048bca4  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0048bca8  89 88 8c 00 00 00        MOV dword ptr [EAX + 0x8c],ECX
0048bcae  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048bcb2  83 f9 05                 CMP ECX,0x5
0048bcb5  73 07                    JNC 0x0048bcbe
0048bcb7  b9 05 00 00 00           MOV ECX,0x5
0048bcbc  eb 0d                    JMP 0x0048bccb
0048bcbe  81 f9 11 01 00 00        CMP ECX,0x111
0048bcc4  76 05                    JBE 0x0048bccb
0048bcc6  b9 11 01 00 00           MOV ECX,0x111
0048bccb  89 50 50                 MOV dword ptr [EAX + 0x50],EDX
0048bcce  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0048bcd2  89 48 2c                 MOV dword ptr [EAX + 0x2c],ECX
0048bcd5  33 c9                    XOR ECX,ECX
0048bcd7  85 d2                    TEST EDX,EDX
0048bcd9  0f 94 c1                 SETZ CL
0048bcdc  89 78 48                 MOV dword ptr [EAX + 0x48],EDI
0048bcdf  89 70 4c                 MOV dword ptr [EAX + 0x4c],ESI
0048bce2  89 48 64                 MOV dword ptr [EAX + 0x64],ECX
0048bce5  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0048bce9  85 c9                    TEST ECX,ECX
0048bceb  0f 95 c2                 SETNZ DL
0048bcee  85 c9                    TEST ECX,ECX
0048bcf0  88 90 ed 00 00 00        MOV byte ptr [EAX + 0xed],DL
0048bcf6  ba 04 00 00 00           MOV EDX,0x4
0048bcfb  74 17                    JZ 0x0048bd14
0048bcfd  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0048bd01  83 f9 02                 CMP ECX,0x2
0048bd04  7d 07                    JGE 0x0048bd0d
0048bd06  ba 02 00 00 00           MOV EDX,0x2
0048bd0b  eb 07                    JMP 0x0048bd14
0048bd0d  83 f9 04                 CMP ECX,0x4
0048bd10  7d 02                    JGE 0x0048bd14
0048bd12  8b d1                    MOV EDX,ECX
0048bd14  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048bd18  89 90 18 01 00 00        MOV dword ptr [EAX + 0x118],EDX
0048bd1e  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0048bd22  5f                       POP EDI
0048bd23  89 88 00 01 00 00        MOV dword ptr [EAX + 0x100],ECX
0048bd29  89 50 68                 MOV dword ptr [EAX + 0x68],EDX
0048bd2c  33 c0                    XOR EAX,EAX
0048bd2e  5e                       POP ESI
0048bd2f  83 c4 38                 ADD ESP,0x38
0048bd32  c3                       RET
0048bd33  5f                       POP EDI
0048bd34  b8 05 00 00 00           MOV EAX,0x5
0048bd39  5e                       POP ESI
0048bd3a  83 c4 38                 ADD ESP,0x38
0048bd3d  c3                       RET
