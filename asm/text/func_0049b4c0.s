; FUN_0049b4c0 @ 0x0049b4c0, 243 bytes
0049b4c0  81 ec 94 01 00 00        SUB ESP,0x194
0049b4c6  53                       PUSH EBX
0049b4c7  8b 9c 24 9c 01 00 00     MOV EBX,dword ptr [ESP + 0x19c]
0049b4ce  85 db                    TEST EBX,EBX
0049b4d0  8b d1                    MOV EDX,ECX
0049b4d2  75 1c                    JNZ 0x0049b4f0
0049b4d4  8b 84 24 a0 01 00 00     MOV EAX,dword ptr [ESP + 0x1a0]
0049b4db  85 c0                    TEST EAX,EAX
0049b4dd  74 02                    JZ 0x0049b4e1
0049b4df  89 18                    MOV dword ptr [EAX],EBX
0049b4e1  b8 01 00 00 00           MOV EAX,0x1
0049b4e6  5b                       POP EBX
0049b4e7  81 c4 94 01 00 00        ADD ESP,0x194
0049b4ed  c2 08 00                 RET 0x8
0049b4f0  83 fb 01                 CMP EBX,0x1
0049b4f3  75 21                    JNZ 0x0049b516
0049b4f5  8b 84 24 a0 01 00 00     MOV EAX,dword ptr [ESP + 0x1a0]
0049b4fc  85 c0                    TEST EAX,EAX
0049b4fe  0f 84 a3 00 00 00        JZ 0x0049b5a7
0049b504  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0049b50a  33 c0                    XOR EAX,EAX
0049b50c  5b                       POP EBX
0049b50d  81 c4 94 01 00 00        ADD ESP,0x194
0049b513  c2 08 00                 RET 0x8
0049b516  56                       PUSH ESI
0049b517  57                       PUSH EDI
0049b518  b9 64 00 00 00           MOV ECX,0x64
0049b51d  8b f2                    MOV ESI,EDX
0049b51f  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0049b523  f3 a5                    MOVSD.REP ES:EDI,ESI
0049b525  33 c0                    XOR EAX,EAX
0049b527  b9 64 00 00 00           MOV ECX,0x64
0049b52c  8b fa                    MOV EDI,EDX
0049b52e  f3 ab                    STOSD.REP ES:EDI
0049b530  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0049b534  be 63 00 00 00           MOV ESI,0x63
0049b539  8d 84 24 94 01 00 00     LEA EAX,[ESP + 0x194]
0049b540  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0049b543  85 c9                    TEST ECX,ECX
0049b545  75 1e                    JNZ 0x0049b565
0049b547  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0049b54a  85 c9                    TEST ECX,ECX
0049b54c  75 11                    JNZ 0x0049b55f
0049b54e  83 38 00                 CMP dword ptr [EAX],0x0
0049b551  75 0f                    JNZ 0x0049b562
0049b553  83 ee 03                 SUB ESI,0x3
0049b556  83 e8 0c                 SUB EAX,0xc
0049b559  85 f6                    TEST ESI,ESI
0049b55b  7f e3                    JG 0x0049b540
0049b55d  eb 06                    JMP 0x0049b565
0049b55f  4e                       DEC ESI
0049b560  eb 03                    JMP 0x0049b565
0049b562  83 ee 02                 SUB ESI,0x2
0049b565  85 f6                    TEST ESI,ESI
0049b567  7c 2b                    JL 0x0049b594
0049b569  8b fa                    MOV EDI,EDX
0049b56b  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049b56f  2b f8                    SUB EDI,EAX
0049b571  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0049b575  51                       PUSH ECX
0049b576  8b 4c b4 14              MOV ECX,dword ptr [ESP + ESI*0x4 + 0x14]
0049b57a  8d 14 b7                 LEA EDX,[EDI + ESI*0x4]
0049b57d  8d 44 14 14              LEA EAX,[ESP + EDX*0x1 + 0x14]
0049b581  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0049b585  50                       PUSH EAX
0049b586  53                       PUSH EBX
0049b587  51                       PUSH ECX
0049b588  52                       PUSH EDX
0049b589  e8 52 fc ff ff           CALL 0x0049b1e0
0049b58e  83 c4 14                 ADD ESP,0x14
0049b591  4e                       DEC ESI
0049b592  79 dd                    JNS 0x0049b571
0049b594  8b 84 24 a8 01 00 00     MOV EAX,dword ptr [ESP + 0x1a8]
0049b59b  85 c0                    TEST EAX,EAX
0049b59d  5f                       POP EDI
0049b59e  5e                       POP ESI
0049b59f  74 06                    JZ 0x0049b5a7
0049b5a1  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0049b5a5  89 08                    MOV dword ptr [EAX],ECX
0049b5a7  33 c0                    XOR EAX,EAX
0049b5a9  5b                       POP EBX
0049b5aa  81 c4 94 01 00 00        ADD ESP,0x194
0049b5b0  c2 08 00                 RET 0x8
