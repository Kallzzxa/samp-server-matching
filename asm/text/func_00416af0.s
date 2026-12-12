; FUN_00416af0 @ 0x00416af0, 110 bytes
00416af0  8a 4b 22                 MOV CL,byte ptr [EBX + 0x22]
00416af3  33 c0                    XOR EAX,EAX
00416af5  f6 c1 08                 TEST CL,0x8
00416af8  57                       PUSH EDI
00416af9  74 61                    JZ 0x00416b5c
00416afb  8b ba a8 01 00 00        MOV EDI,dword ptr [EDX + 0x1a8]
00416b01  85 ff                    TEST EDI,EDI
00416b03  75 02                    JNZ 0x00416b07
00416b05  8b fa                    MOV EDI,EDX
00416b07  8b 87 a0 01 00 00        MOV EAX,dword ptr [EDI + 0x1a0]
00416b0d  85 c0                    TEST EAX,EAX
00416b0f  74 0b                    JZ 0x00416b1c
00416b11  39 58 04                 CMP dword ptr [EAX + 0x4],EBX
00416b14  74 43                    JZ 0x00416b59
00416b16  8b 00                    MOV EAX,dword ptr [EAX]
00416b18  85 c0                    TEST EAX,EAX
00416b1a  75 f5                    JNZ 0x00416b11
00416b1c  56                       PUSH ESI
00416b1d  8b 32                    MOV ESI,dword ptr [EDX]
00416b1f  b9 10 00 00 00           MOV ECX,0x10
00416b24  e8 07 be ff ff           CALL 0x00412930
00416b29  85 c0                    TEST EAX,EAX
00416b2b  5e                       POP ESI
00416b2c  75 02                    JNZ 0x00416b30
00416b2e  5f                       POP EDI
00416b2f  c3                       RET
00416b30  8b 8f a0 01 00 00        MOV ECX,dword ptr [EDI + 0x1a0]
00416b36  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00416b3a  89 08                    MOV dword ptr [EAX],ECX
00416b3c  89 87 a0 01 00 00        MOV dword ptr [EDI + 0x1a0],EAX
00416b42  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00416b45  89 58 04                 MOV dword ptr [EAX + 0x4],EBX
00416b48  8b 57 48                 MOV EDX,dword ptr [EDI + 0x48]
00416b4b  83 c2 02                 ADD EDX,0x2
00416b4e  89 57 48                 MOV dword ptr [EDI + 0x48],EDX
00416b51  8b ca                    MOV ECX,EDX
00416b53  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00416b56  ff 47 48                 INC dword ptr [EDI + 0x48]
00416b59  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00416b5c  5f                       POP EDI
00416b5d  c3                       RET
