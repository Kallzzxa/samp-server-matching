; FUN_0040e670 @ 0x0040e670, 17 bytes
0040e670  8b 41 08                 mov eax, dword ptr [ecx + 8]
0040e673  85 c0                    test eax, eax
0040e675  76 09                    jbe 0x40e680
0040e677  8b 01                    mov eax, dword ptr [ecx]
0040e679  50                       push eax
0040e67a  e8 1f 62 01 00           call 0x42489e
0040e67f  59                       pop ecx
0040e680  c3                       ret
