; FUN_00451530 @ 0x00451530, 111 bytes
00451530  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00451534  8b 08                    MOV ECX,dword ptr [EAX]
00451536  56                       PUSH ESI
00451537  8d 14 09                 LEA EDX,[ECX + ECX*0x1]
0045153a  89 10                    MOV dword ptr [EAX],EDX
0045153c  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045153f  8d 34 12                 LEA ESI,[EDX + EDX*0x1]
00451542  c1 e9 1f                 SHR ECX,0x1f
00451545  0b f1                    OR ESI,ECX
00451547  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0045154a  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
0045154d  c1 ea 1f                 SHR EDX,0x1f
00451550  8d 34 09                 LEA ESI,[ECX + ECX*0x1]
00451553  0b f2                    OR ESI,EDX
00451555  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00451558  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
0045155b  8d 34 12                 LEA ESI,[EDX + EDX*0x1]
0045155e  c1 e9 1f                 SHR ECX,0x1f
00451561  0b f1                    OR ESI,ECX
00451563  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00451566  89 70 0c                 MOV dword ptr [EAX + 0xc],ESI
00451569  c1 ea 1f                 SHR EDX,0x1f
0045156c  8d 34 09                 LEA ESI,[ECX + ECX*0x1]
0045156f  0b f2                    OR ESI,EDX
00451571  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
00451574  89 70 10                 MOV dword ptr [EAX + 0x10],ESI
00451577  8d 34 12                 LEA ESI,[EDX + EDX*0x1]
0045157a  c1 e9 1f                 SHR ECX,0x1f
0045157d  0b f1                    OR ESI,ECX
0045157f  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00451582  89 70 14                 MOV dword ptr [EAX + 0x14],ESI
00451585  c1 ea 1f                 SHR EDX,0x1f
00451588  8d 34 09                 LEA ESI,[ECX + ECX*0x1]
0045158b  0b f2                    OR ESI,EDX
0045158d  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
00451590  c1 e9 1f                 SHR ECX,0x1f
00451593  d1 e2                    SHL EDX,0x1
00451595  0b d1                    OR EDX,ECX
00451597  89 70 18                 MOV dword ptr [EAX + 0x18],ESI
0045159a  89 50 1c                 MOV dword ptr [EAX + 0x1c],EDX
0045159d  5e                       POP ESI
0045159e  c3                       RET
