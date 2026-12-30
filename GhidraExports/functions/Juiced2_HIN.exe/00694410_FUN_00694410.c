// FUN_00694410 at 00694410

void FUN_00694410(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  piVar1 = param_1;
  if (param_2 == 0) {
    FUN_00694a40(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(param_2 * 8,0x10,0,0,piVar2);
    piVar2 = (int *)(param_1[1] - *param_1 >> 3);
    if (*param_1 != 0) {
      param_1 = piVar2;
      if (param_2 <= piVar2) {
        param_1 = (int *)param_2;
      }
      piVar4 = (int *)0x0;
      iVar6 = iVar3;
      if (param_1 != (int *)0x0) {
        do {
          if (iVar6 != 0) {
            FUN_00692c60();
          }
          piVar4 = (int *)((int)piVar4 + 1);
          iVar6 = iVar6 + 8;
        } while (piVar4 < param_1);
      }
      uVar5 = 0;
      if (piVar1[1] - *piVar1 >> 3 != 0) {
        do {
          FUN_0068fbe0((int *)(*piVar1 + uVar5 * 8));
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(piVar1[1] - *piVar1 >> 3));
      }
      FUN_0056e3b0(*piVar1);
    }
    *piVar1 = iVar3;
    piVar1[2] = param_2;
    piVar1[1] = iVar3 + (int)piVar2 * 8;
  }
  else {
    uVar5 = param_2;
    if (param_2 < (uint)(param_1[1] - *param_1 >> 3)) {
      do {
        FUN_0068fbe0((int *)(*param_1 + uVar5 * 8));
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[1] - *param_1 >> 3));
    }
    if (param_2 < (uint)(param_1[1] - *param_1 >> 3)) {
      param_1[1] = *param_1 + param_2 * 8;
      return;
    }
  }
  return;
}

