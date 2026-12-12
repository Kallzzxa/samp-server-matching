; FUN_00416af0 @ 0x00416af0, 19 bytes
00416af0  8b 09                    mov ecx, dword ptr [ecx]
00416af2  8b 01                    mov eax, dword ptr [ecx]
00416af4  6a 00                    push 0
00416af6  6a 00                    push 0
00416af8  ff 50 08                 call dword ptr [eax + 8]
00416afb  6a 01                    push 1
00416afd  e8 73 f7 00 00           call 0x426275
00416b02  cc                       int3
