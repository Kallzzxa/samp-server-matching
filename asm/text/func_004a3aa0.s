; __SEH_prolog @ 0x004a3aa0, 59 bytes
004a3aa0  68 f4 3a 4a 00           PUSH 0x4a3af4
004a3aa5  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004a3aab  50                       PUSH EAX
004a3aac  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a3ab0  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
004a3ab4  8d 6c 24 10              LEA EBP,[ESP + 0x10]
004a3ab8  2b e0                    SUB ESP,EAX
004a3aba  53                       PUSH EBX
004a3abb  56                       PUSH ESI
004a3abc  57                       PUSH EDI
004a3abd  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004a3ac0  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004a3ac3  50                       PUSH EAX
004a3ac4  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a3ac7  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
004a3ace  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004a3ad1  8d 45 f0                 LEA EAX,[EBP + -0x10]
004a3ad4  64 a3 00 00 00 00        MOV FS:[0x0],EAX
004a3ada  c3                       RET
