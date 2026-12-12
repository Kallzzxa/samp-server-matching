; FUN_004a181e @ 0x004a181e, 24 bytes
004a181e  53                       PUSH EBX
004a181f  51                       PUSH ECX
004a1820  bb d0 c0 4e 00           MOV EBX,0x4ec0d0
004a1825  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a1828  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
004a182b  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
004a182e  89 6b 0c                 MOV dword ptr [EBX + 0xc],EBP
004a1831  59                       POP ECX
004a1832  5b                       POP EBX
004a1833  c2 04 00                 RET 0x4
