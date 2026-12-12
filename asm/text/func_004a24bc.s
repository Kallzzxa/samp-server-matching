; __copysign @ 0x004a24bc, 33 bytes
004a24bc  55                       PUSH EBP
004a24bd  8b ec                    MOV EBP,ESP
004a24bf  51                       PUSH ECX
004a24c0  51                       PUSH ECX
004a24c1  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a24c4  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004a24c7  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a24ca  33 45 0c                 XOR EAX,dword ptr [EBP + 0xc]
004a24cd  25 ff ff ff 7f           AND EAX,0x7fffffff
004a24d2  33 45 14                 XOR EAX,dword ptr [EBP + 0x14]
004a24d5  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a24d8  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a24db  c9                       LEAVE
004a24dc  c3                       RET
