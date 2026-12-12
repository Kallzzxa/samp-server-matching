; FUN_004103b0 @ 0x004103b0, 19 bytes
004103b0  8b 40 34                 MOV EAX,dword ptr [EAX + 0x34]
004103b3  85 c0                    TEST EAX,EAX
004103b5  74 0b                    JZ 0x004103c2
004103b7  39 08                    CMP dword ptr [EAX],ECX
004103b9  74 07                    JZ 0x004103c2
004103bb  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
004103be  85 c0                    TEST EAX,EAX
004103c0  75 f5                    JNZ 0x004103b7
004103c2  c3                       RET
