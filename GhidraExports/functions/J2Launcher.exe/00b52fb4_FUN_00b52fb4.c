// FUN_00b52fb4 at 00b52fb4

void __fastcall FUN_00b52fb4(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar2 = (undefined1 *)(param_1 - 1);
  if (7 < param_1) {
    DAT_01010101 = DAT_01010101 + param_1 * 2;
    param_2 = (param_2 & 0xff) * 0x1010100;
    uVar1 = param_1;
    if (0x3f < param_1) {
      *(uint *)(param_1 - 3) = param_2;
      uVar1 = param_1 - 4 & 0x3f;
      uVar3 = param_1 - 6 >> 6;
      if (uVar3 != 0) {
        puVar4 = (uint *)(uVar3 - 1);
        if (puVar4 < (uint *)0x1c00) {
          do {
            *puVar4 = param_2;
            puVar4[2] = param_2;
            puVar4[4] = param_2;
            puVar4[6] = param_2;
            puVar4[8] = param_2;
            *(uint *)((int)puVar4 + 0x26) = param_2;
            *(uint *)((int)puVar4 + 0x2e) = param_2;
            uVar1 = uVar1 - 9;
            *(uint *)((int)puVar4 + 0x36) = param_2;
            puVar4 = (uint *)((int)puVar4 + 0x3e);
          } while (uVar1 != 0);
          uVar1 = 0;
        }
        else {
          do {
            *puVar4 = param_2;
            puVar4[2] = param_2;
            puVar4[4] = param_2;
            puVar4[6] = param_2;
            puVar4[8] = param_2;
            *(uint *)((int)puVar4 + 0x26) = param_2;
            *(uint *)((int)puVar4 + 0x2e) = param_2;
            uVar1 = uVar1 - 9;
            *(uint *)((int)puVar4 + 0x36) = param_2;
            puVar4 = (uint *)((int)puVar4 + 0x3e);
          } while (uVar1 != 0);
          LOCK();
          UNLOCK();
          uVar1 = 0;
        }
      }
    }
    param_1 = uVar1 & 7;
    for (puVar4 = (uint *)(uVar1 - 2 >> 3); puVar2 = (undefined1 *)0x0, puVar4 != (uint *)0x0;
        puVar4 = (uint *)((int)puVar4 + 6)) {
      *puVar4 = param_2;
      param_1 = param_1 - 2;
    }
  }
  for (; param_1 != 0; param_1 = param_1 - 2) {
    *puVar2 = (char)param_2;
  }
  return;
}

