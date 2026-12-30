// FUN_004e010a at 004e010a

void FUN_004e010a(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  piVar4 = param_1;
  if (param_2 == 0) {
    FUN_004e024e();
  }
  else if ((uint)param_1[2] < param_2) {
    iVar5 = FUN_00401086(param_2 * 0x28);
    uVar6 = (param_1[1] - *param_1) / 0x28;
    if (*param_1 != 0) {
      iVar2 = iVar5;
      uVar3 = uVar6;
      if (param_2 <= uVar6) {
        uVar3 = param_2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (iVar2 != 0) {
          FUN_004e000a();
        }
        iVar2 = iVar2 + 0x28;
      }
      piVar1 = param_1 + 1;
      iVar2 = *param_1;
      param_1 = (int *)0x0;
      if ((*piVar1 - iVar2) / 0x28 != 0) {
        do {
          FUN_004d3929();
          param_1 = (int *)((int)param_1 + 1);
        } while (param_1 < (int *)((piVar4[1] - *piVar4) / 0x28));
      }
      FUN_0056e3b0(*piVar4);
    }
    *piVar4 = iVar5;
    piVar4[1] = iVar5 + uVar6 * 0x28;
    piVar4[2] = param_2;
  }
  else {
    piVar1 = param_1 + 1;
    iVar5 = *param_1;
    param_1 = (int *)param_2;
    if (param_2 < (uint)((*piVar1 - iVar5) / 0x28)) {
      do {
        FUN_004d3929();
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < (int *)((piVar4[1] - *piVar4) / 0x28));
    }
    if (param_2 < (uint)((piVar4[1] - *piVar4) / 0x28)) {
      piVar4[1] = param_2 * 0x28 + *piVar4;
    }
  }
  return;
}

