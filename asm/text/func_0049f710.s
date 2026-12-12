; _sprintf @ 0x0049f710, 88 bytes
0049f710  55                       PUSH EBP
0049f711  8b ec                    MOV EBP,ESP
0049f713  83 ec 20                 SUB ESP,0x20
0049f716  56                       PUSH ESI
0049f717  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049f71a  57                       PUSH EDI
0049f71b  8d 45 10                 LEA EAX,[EBP + 0x10]
0049f71e  50                       PUSH EAX
0049f71f  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
0049f722  8d 45 e0                 LEA EAX,[EBP + -0x20]
0049f725  50                       PUSH EAX
0049f726  c7 45 e4 ff ff ff 7f     MOV dword ptr [EBP + -0x1c],0x7fffffff
0049f72d  c7 45 ec 42 00 00 00     MOV dword ptr [EBP + -0x14],0x42
0049f734  89 75 e8                 MOV dword ptr [EBP + -0x18],ESI
0049f737  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
0049f73a  e8 8f 48 00 00           CALL 0x004a3fce
0049f73f  83 c4 0c                 ADD ESP,0xc
0049f742  85 f6                    TEST ESI,ESI
0049f744  8b f8                    MOV EDI,EAX
0049f746  74 1a                    JZ 0x0049f762
0049f748  ff 4d e4                 DEC dword ptr [EBP + -0x1c]
0049f74b  78 08                    JS 0x0049f755
0049f74d  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
0049f750  c6 00 00                 MOV byte ptr [EAX],0x0
0049f753  eb 0d                    JMP 0x0049f762
0049f755  8d 45 e0                 LEA EAX,[EBP + -0x20]
0049f758  50                       PUSH EAX
0049f759  6a 00                    PUSH 0x0
0049f75b  e8 88 5c 00 00           CALL 0x004a53e8
0049f760  59                       POP ECX
0049f761  59                       POP ECX
0049f762  8b c7                    MOV EAX,EDI
0049f764  5f                       POP EDI
0049f765  5e                       POP ESI
0049f766  c9                       LEAVE
0049f767  c3                       RET
