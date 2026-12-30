// FUN_0042b0f0 at 0042b0f0

void FUN_0042b0f0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    param_1[1] = *param_1;
  }
  else if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined4 *)FUN_00401086(param_2 * 0xc);
    uVar2 = (param_1[1] - *param_1) / 0xc;
    if (*param_1 != 0) {
      uVar4 = uVar2;
      if (param_2 <= uVar2) {
        uVar4 = param_2;
      }
      if (uVar4 != 0) {
        iVar5 = 0;
        puVar3 = puVar1;
        do {
          if (puVar3 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)(*param_1 + iVar5);
            *puVar3 = *puVar6;
            puVar3[1] = puVar6[1];
            puVar3[2] = puVar6[2];
          }
          iVar5 = iVar5 + 0xc;
          puVar3 = puVar3 + 3;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = (int)puVar1;
    param_1[1] = (int)(puVar1 + uVar2 * 3);
    param_1[2] = param_2;
  }
  else if (param_2 < (uint)((param_1[1] - *param_1) / 0xc)) {
    param_1[1] = param_2 * 0xc + *param_1;
  }
  return;
}

