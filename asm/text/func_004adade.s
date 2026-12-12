; __control87 @ 0x004adade, 50 bytes
004adade  55                       PUSH EBP
004adadf  8b ec                    MOV EBP,ESP
004adae1  51                       PUSH ECX
004adae2  53                       PUSH EBX
004adae3  9b d9 7d fc              FSTCW word ptr [EBP + -0x4]
004adae7  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
004adaea  e8 cf fe ff ff           CALL 0x004ad9be
004adaef  8b d8                    MOV EBX,EAX
004adaf1  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004adaf4  f7 d0                    NOT EAX
004adaf6  23 d8                    AND EBX,EAX
004adaf8  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004adafb  23 45 0c                 AND EAX,dword ptr [EBP + 0xc]
004adafe  0b d8                    OR EBX,EAX
004adb00  e8 4b ff ff ff           CALL 0x004ada50
004adb05  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004adb08  d9 6d 0c                 FLDCW word ptr [EBP + 0xc]
004adb0b  8b c3                    MOV EAX,EBX
004adb0d  5b                       POP EBX
004adb0e  c9                       LEAVE
004adb0f  c3                       RET
