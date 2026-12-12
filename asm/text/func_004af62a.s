; ___ansicp @ 0x004af62a, 67 bytes
004af62a  55                       PUSH EBP
004af62b  8b ec                    MOV EBP,ESP
004af62d  83 ec 0c                 SUB ESP,0xc
004af630  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004af635  6a 06                    PUSH 0x6
004af637  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004af63a  8d 45 f4                 LEA EAX,[EBP + -0xc]
004af63d  50                       PUSH EAX
004af63e  68 04 10 00 00           PUSH 0x1004
004af643  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af646  c6 45 fa 00              MOV byte ptr [EBP + -0x6],0x0
004af64a  ff 15 6c 21 4b 00        CALL dword ptr [0x004b216c]
004af650  85 c0                    TEST EAX,EAX
004af652  75 05                    JNZ 0x004af659
004af654  83 c8 ff                 OR EAX,0xffffffff
004af657  eb 0a                    JMP 0x004af663
004af659  8d 45 f4                 LEA EAX,[EBP + -0xc]
004af65c  50                       PUSH EAX
004af65d  e8 06 01 ff ff           CALL 0x0049f768
004af662  59                       POP ECX
004af663  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004af666  e8 d2 a8 ff ff           CALL 0x004a9f3d
004af66b  c9                       LEAVE
004af66c  c3                       RET
