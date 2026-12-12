; _vsprintf @ 0x004a3359, 87 bytes
004a3359  55                       PUSH EBP
004a335a  8b ec                    MOV EBP,ESP
004a335c  83 ec 20                 SUB ESP,0x20
004a335f  56                       PUSH ESI
004a3360  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a3363  57                       PUSH EDI
004a3364  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a3367  8d 45 e0                 LEA EAX,[EBP + -0x20]
004a336a  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a336d  c7 45 e4 ff ff ff 7f     MOV dword ptr [EBP + -0x1c],0x7fffffff
004a3374  50                       PUSH EAX
004a3375  c7 45 ec 42 00 00 00     MOV dword ptr [EBP + -0x14],0x42
004a337c  89 75 e8                 MOV dword ptr [EBP + -0x18],ESI
004a337f  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004a3382  e8 47 0c 00 00           CALL 0x004a3fce
004a3387  83 c4 0c                 ADD ESP,0xc
004a338a  85 f6                    TEST ESI,ESI
004a338c  8b f8                    MOV EDI,EAX
004a338e  74 1a                    JZ 0x004a33aa
004a3390  ff 4d e4                 DEC dword ptr [EBP + -0x1c]
004a3393  78 08                    JS 0x004a339d
004a3395  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a3398  c6 00 00                 MOV byte ptr [EAX],0x0
004a339b  eb 0d                    JMP 0x004a33aa
004a339d  8d 45 e0                 LEA EAX,[EBP + -0x20]
004a33a0  50                       PUSH EAX
004a33a1  6a 00                    PUSH 0x0
004a33a3  e8 40 20 00 00           CALL 0x004a53e8
004a33a8  59                       POP ECX
004a33a9  59                       POP ECX
004a33aa  8b c7                    MOV EAX,EDI
004a33ac  5f                       POP EDI
004a33ad  5e                       POP ESI
004a33ae  c9                       LEAVE
004a33af  c3                       RET
