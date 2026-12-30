// FUN_004c1abc at 004c1abc

void FUN_004c1abc(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  if (param_2 == 0) {
    param_1[1] = *param_1;
  }
  else if ((uint)param_1[2] < param_2) {
    puVar2 = (undefined4 *)FUN_00401086(param_2 * 5);
    uVar3 = (param_1[1] - *param_1) / 5;
    if (*param_1 != 0) {
      uVar5 = uVar3;
      if (param_2 <= uVar3) {
        uVar5 = param_2;
      }
      if (uVar5 != 0) {
        iVar6 = 0;
        puVar4 = puVar2;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            iVar1 = *param_1;
            *puVar4 = *(undefined4 *)(iVar1 + iVar6);
            *(undefined1 *)(puVar4 + 1) = *(undefined1 *)((undefined4 *)(iVar1 + iVar6) + 1);
          }
          iVar6 = iVar6 + 5;
          puVar4 = (undefined4 *)((int)puVar4 + 5);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = (int)puVar2;
    param_1[1] = uVar3 * 5 + (int)puVar2;
    param_1[2] = param_2;
  }
  else if (param_2 < (uint)((param_1[1] - *param_1) / 5)) {
    param_1[1] = param_2 * 5 + *param_1;
  }
  return;
}

