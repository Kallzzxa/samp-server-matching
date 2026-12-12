; _JumpToContinuation @ 0x00424bed, 43 bytes
00424bed  55                       push ebp
00424bee  8b ec                    mov ebp, esp
00424bf0  51                       push ecx
00424bf1  53                       push ebx
00424bf2  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424bf5  83 c0 0c                 add eax, 0xc
00424bf8  89 45 fc                 mov dword ptr [ebp - 4], eax
00424bfb  64 8b 1d 00 00 00 00     mov ebx, dword ptr fs:[0]
00424c02  8b 03                    mov eax, dword ptr [ebx]
00424c04  64 a3 00 00 00 00        mov dword ptr fs:[0], eax
00424c0a  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424c0d  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00424c10  8b 63 fc                 mov esp, dword ptr [ebx - 4]
00424c13  8b 6d fc                 mov ebp, dword ptr [ebp - 4]
00424c16  ff e0                    jmp eax
