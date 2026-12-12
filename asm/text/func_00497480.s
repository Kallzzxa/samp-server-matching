; FUN_00497480 @ 0x00497480, 54 bytes
00497480  56                       PUSH ESI
00497481  8b f1                    MOV ESI,ECX
00497483  57                       PUSH EDI
00497484  33 c0                    XOR EAX,EAX
00497486  89 86 05 01 00 00        MOV dword ptr [ESI + 0x105],EAX
0049748c  89 86 09 01 00 00        MOV dword ptr [ESI + 0x109],EAX
00497492  b9 41 00 00 00           MOV ECX,0x41
00497497  8b fe                    MOV EDI,ESI
00497499  f3 ab                    STOSD.REP ES:EDI
0049749b  aa                       STOSB ES:EDI
0049749c  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004974a0  68 04 01 00 00           PUSH 0x104
004974a5  50                       PUSH EAX
004974a6  56                       PUSH ESI
004974a7  e8 c4 a4 00 00           CALL 0x004a1970
004974ac  83 c4 0c                 ADD ESP,0xc
004974af  5f                       POP EDI
004974b0  8b c6                    MOV EAX,ESI
004974b2  5e                       POP ESI
004974b3  c2 04 00                 RET 0x4
