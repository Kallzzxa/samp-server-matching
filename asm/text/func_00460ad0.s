; FUN_00460ad0 @ 0x00460ad0, 43 bytes
00460ad0  56                       PUSH ESI
00460ad1  6a 0c                    PUSH 0xc
00460ad3  8b f1                    MOV ESI,ECX
00460ad5  e8 17 08 04 00           CALL 0x004a12f1
00460ada  8a 4c 24 0c              MOV CL,byte ptr [ESP + 0xc]
00460ade  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00460ae2  88 08                    MOV byte ptr [EAX],CL
00460ae4  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00460ae7  8a 54 24 14              MOV DL,byte ptr [ESP + 0x14]
00460aeb  0f b6 c9                 MOVZX ECX,CL
00460aee  83 c4 04                 ADD ESP,0x4
00460af1  88 50 08                 MOV byte ptr [EAX + 0x8],DL
00460af4  89 04 8e                 MOV dword ptr [ESI + ECX*0x4],EAX
00460af7  5e                       POP ESI
00460af8  c2 0c 00                 RET 0xc
