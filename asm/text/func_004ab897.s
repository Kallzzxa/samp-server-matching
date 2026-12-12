; __ctrlfp @ 0x004ab897, 36 bytes
004ab897  55                       PUSH EBP
004ab898  8b ec                    MOV EBP,ESP
004ab89a  51                       PUSH ECX
004ab89b  9b d9 7d fc              FSTCW word ptr [EBP + -0x4]
004ab89f  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004ab8a2  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab8a5  23 4d 0c                 AND ECX,dword ptr [EBP + 0xc]
004ab8a8  f7 d0                    NOT EAX
004ab8aa  23 45 fc                 AND EAX,dword ptr [EBP + -0x4]
004ab8ad  0b c1                    OR EAX,ECX
004ab8af  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004ab8b2  d9 6d 0c                 FLDCW word ptr [EBP + 0xc]
004ab8b5  0f bf 45 fc              MOVSX EAX,word ptr [EBP + -0x4]
004ab8b9  c9                       LEAVE
004ab8ba  c3                       RET
