// FUN_004e03c0 at 004e03c0

void FUN_004e03c0(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint local_8;
  
  piVar4 = param_1;
  if (param_2 == 0) {
    FUN_004dfc98();
  }
  else if ((uint)param_1[2] < param_2) {
    iVar5 = FUN_00401086(param_2 << 5);
    uVar6 = param_1[1] - *param_1 >> 5;
    if (*param_1 != 0) {
      iVar2 = iVar5;
      uVar3 = uVar6;
      if (param_2 <= uVar6) {
        uVar3 = param_2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (iVar2 != 0) {
          FUN_004c053d();
          FUN_0040c924((undefined4 *)(iVar2 + 0x10));
        }
        iVar2 = iVar2 + 0x20;
      }
      local_8 = 0;
      if (param_1[1] - *param_1 >> 5 != 0) {
        do {
          FUN_004d213c();
          local_8 = local_8 + 1;
        } while (local_8 < (uint)(param_1[1] - *param_1 >> 5));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar5;
    param_1[1] = iVar5 + uVar6 * 0x20;
    param_1[2] = param_2;
  }
  else {
    piVar1 = param_1 + 1;
    iVar5 = *param_1;
    param_1 = (int *)param_2;
    if (param_2 < (uint)(*piVar1 - iVar5 >> 5)) {
      do {
        FUN_004d213c();
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < (int *)(piVar4[1] - *piVar4 >> 5));
    }
    if (param_2 < (uint)(piVar4[1] - *piVar4 >> 5)) {
      piVar4[1] = param_2 * 0x20 + *piVar4;
    }
  }
  return;
}

