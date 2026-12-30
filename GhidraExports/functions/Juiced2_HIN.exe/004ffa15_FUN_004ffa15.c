// FUN_004ffa15 at 004ffa15

void FUN_004ffa15(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    param_1[1] = *param_1;
  }
  else if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined4 *)FUN_00401086(param_2 << 4);
    uVar5 = param_1[1] - *param_1 >> 4;
    if (*param_1 != 0) {
      uVar3 = uVar5;
      if (param_2 <= uVar5) {
        uVar3 = param_2;
      }
      if (uVar3 != 0) {
        iVar4 = 0;
        puVar2 = puVar1;
        do {
          if (puVar2 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)(*param_1 + iVar4);
            *puVar2 = *puVar6;
            puVar2[1] = puVar6[1];
            puVar2[2] = puVar6[2];
            puVar2[3] = puVar6[3];
          }
          iVar4 = iVar4 + 0x10;
          puVar2 = puVar2 + 4;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = (int)puVar1;
    param_1[1] = (int)(puVar1 + uVar5 * 4);
    param_1[2] = param_2;
  }
  else if (param_2 < (uint)(param_1[1] - *param_1 >> 4)) {
    param_1[1] = param_2 * 0x10 + *param_1;
  }
  return;
}

