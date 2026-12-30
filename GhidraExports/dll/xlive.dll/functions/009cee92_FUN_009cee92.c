// FUN_009cee92 at 009cee92

undefined4 FUN_009cee92(ushort *param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  
  if (param_1 != (ushort *)0x0) {
    do {
      uVar3 = *param_1;
      if (uVar3 == 0x22) {
        param_1 = param_1 + 1;
        uVar3 = *param_1;
        if (uVar3 != 0x22) {
          do {
            if ((uVar3 == 0) ||
               (((uVar3 != 0x5c || (puVar2 = param_1 + 1, *puVar2 == 0)) &&
                (puVar2 = param_1, uVar3 == 0xd)))) break;
            param_1 = puVar2 + 1;
            uVar3 = *param_1;
          } while (uVar3 != 0x22);
          if (*param_1 != 0x22) {
            return 0;
          }
        }
        puVar2 = param_1 + 1;
      }
      else {
        puVar2 = param_1;
        if (uVar3 < 0x20) {
          return 0;
        }
        while (uVar3 != 0x7f) {
          uVar4 = 0;
          do {
            if (uVar3 == *(ushort *)((int)&DAT_00a6bc5c + uVar4)) goto LAB_009ceede;
            uVar4 = uVar4 + 2;
          } while (uVar4 < 0x1a);
          puVar2 = puVar2 + 1;
          uVar3 = *puVar2;
          if (uVar3 < 0x20) break;
        }
LAB_009ceede:
        if (puVar2 == param_1) {
          return 0;
        }
      }
      param_1 = puVar2 + 1;
    } while (*puVar2 == 0x2e);
    if (*puVar2 == 0x40) {
      do {
        puVar1 = puVar2 + 1;
        uVar3 = *puVar1;
        if (uVar3 == 0x5b) {
          do {
            if ((uVar3 == 0) ||
               (((uVar3 != 0x5c || (puVar2 = puVar1 + 1, *puVar2 == 0)) &&
                (puVar2 = puVar1, uVar3 == 0xd)))) break;
            puVar1 = puVar2 + 1;
            uVar3 = *puVar1;
          } while (uVar3 != 0x5d);
          if (*puVar1 != 0x5d) {
            return 0;
          }
          puVar2 = puVar1 + 1;
        }
        else {
          puVar2 = puVar1;
          if (uVar3 < 0x20) {
            return 0;
          }
          while (uVar3 != 0x7f) {
            uVar4 = 0;
            do {
              if (uVar3 == *(ushort *)((int)&DAT_00a6bc5c + uVar4)) goto LAB_009cef79;
              uVar4 = uVar4 + 2;
            } while (uVar4 < 0x1a);
            puVar2 = puVar2 + 1;
            uVar3 = *puVar2;
            if (uVar3 < 0x20) break;
          }
LAB_009cef79:
          if (puVar2 == puVar1) {
            return 0;
          }
        }
      } while (*puVar2 == 0x2e);
      if (*puVar2 == 0) {
        return 1;
      }
    }
  }
  return 0;
}

