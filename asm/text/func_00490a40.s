; FUN_00490a40 @ 0x00490a40, 87 bytes
00490a40  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490a44  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00490a48  55                       PUSH EBP
00490a49  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00490a4d  56                       PUSH ESI
00490a4e  57                       PUSH EDI
00490a4f  8b f1                    MOV ESI,ECX
00490a51  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00490a55  6a ff                    PUSH -0x1
00490a57  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00490a5a  8d 7e 0c                 LEA EDI,[ESI + 0xc]
00490a5d  89 06                    MOV dword ptr [ESI],EAX
00490a5f  89 56 08                 MOV dword ptr [ESI + 0x8],EDX
00490a62  6a 00                    PUSH 0x0
00490a64  c7 47 18 0f 00 00 00     MOV dword ptr [EDI + 0x18],0xf
00490a6b  c7 47 14 00 00 00 00     MOV dword ptr [EDI + 0x14],0x0
00490a72  55                       PUSH EBP
00490a73  8b cf                    MOV ECX,EDI
00490a75  c6 47 04 00              MOV byte ptr [EDI + 0x4],0x0
00490a79  e8 c2 92 fd ff           CALL 0x00469d40
00490a7e  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00490a81  8a 4c 24 20              MOV CL,byte ptr [ESP + 0x20]
00490a85  89 47 1c                 MOV dword ptr [EDI + 0x1c],EAX
00490a88  5f                       POP EDI
00490a89  88 4e 2c                 MOV byte ptr [ESI + 0x2c],CL
00490a8c  c6 46 2d 00              MOV byte ptr [ESI + 0x2d],0x0
00490a90  8b c6                    MOV EAX,ESI
00490a92  5e                       POP ESI
00490a93  5d                       POP EBP
00490a94  c2 14 00                 RET 0x14
