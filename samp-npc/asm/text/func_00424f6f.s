; FUN_00424f6f @ 0x00424f6f, 89 bytes
00424f6f  55                       push ebp
00424f70  8b ec                    mov ebp, esp
00424f72  83 ec 18                 sub esp, 0x18
00424f75  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00424f7a  83 65 e8 00              and dword ptr [ebp - 0x18], 0
00424f7e  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00424f81  89 45 f0                 mov dword ptr [ebp - 0x10], eax
00424f84  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424f87  89 45 f4                 mov dword ptr [ebp - 0xc], eax
00424f8a  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
00424f8d  40                       inc eax
00424f8e  c7 45 ec ac 4c 42 00     mov dword ptr [ebp - 0x14], 0x424cac
00424f95  89 4d f8                 mov dword ptr [ebp - 8], ecx
00424f98  89 45 fc                 mov dword ptr [ebp - 4], eax
00424f9b  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00424fa1  89 45 e8                 mov dword ptr [ebp - 0x18], eax
00424fa4  8d 45 e8                 lea eax, [ebp - 0x18]
00424fa7  64 a3 00 00 00 00        mov dword ptr fs:[0], eax
00424fad  ff 75 18                 push dword ptr [ebp + 0x18]
00424fb0  51                       push ecx
00424fb1  ff 75 10                 push dword ptr [ebp + 0x10]
00424fb4  e8 47 53 00 00           call 0x42a300
00424fb9  8b c8                    mov ecx, eax
00424fbb  8b 45 e8                 mov eax, dword ptr [ebp - 0x18]
00424fbe  64 a3 00 00 00 00        mov dword ptr fs:[0], eax
00424fc4  8b c1                    mov eax, ecx
00424fc6  c9                       leave
00424fc7  c3                       ret
