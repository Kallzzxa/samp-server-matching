; _UnwindNestedFrames @ 0x004a13a4, 82 bytes
004a13a4  55                       PUSH EBP
004a13a5  8b ec                    MOV EBP,ESP
004a13a7  51                       PUSH ECX
004a13a8  51                       PUSH ECX
004a13a9  53                       PUSH EBX
004a13aa  56                       PUSH ESI
004a13ab  57                       PUSH EDI
004a13ac  64 8b 35 00 00 00 00     MOV ESI,dword ptr FS:[0x0]
004a13b3  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004a13b6  c7 45 f8 cd 13 4a 00     MOV dword ptr [EBP + -0x8],0x4a13cd
004a13bd  6a 00                    PUSH 0x0
004a13bf  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a13c2  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004a13c5  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a13c8  e8 77 f5 00 00           CALL 0x004b0944
004a13cd  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a13d0  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004a13d3  83 e0 fd                 AND EAX,0xfffffffd
004a13d6  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a13d9  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004a13dc  64 8b 3d 00 00 00 00     MOV EDI,dword ptr FS:[0x0]
004a13e3  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
004a13e6  89 3b                    MOV dword ptr [EBX],EDI
004a13e8  64 89 1d 00 00 00 00     MOV dword ptr FS:[0x0],EBX
004a13ef  5f                       POP EDI
004a13f0  5e                       POP ESI
004a13f1  5b                       POP EBX
004a13f2  c9                       LEAVE
004a13f3  c2 08 00                 RET 0x8
