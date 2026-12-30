// FUN_005cefc0 at 005cefc0

void FUN_005cefc0(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 == 0) {
    FUN_005ce140(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(param_2 * 8,0x10,0,0,piVar2);
    uVar6 = param_1[1] - *param_1 >> 3;
    if (*param_1 != 0) {
      uVar4 = param_2;
      if (uVar6 < param_2) {
        uVar4 = uVar6;
      }
      uVar5 = 0;
      iVar7 = iVar3;
      if (uVar4 != 0) {
        do {
          if (iVar7 != 0) {
            iVar1 = *(int *)(*param_1 + 4 + uVar5 * 8);
            *(int *)(iVar7 + 4) = iVar1;
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
            }
          }
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + 8;
        } while (uVar5 < uVar4);
      }
      uVar4 = 0;
      if (param_1[1] - *param_1 >> 3 != 0) {
        do {
          iVar7 = *param_1;
          iVar1 = *(int *)(iVar7 + 4 + uVar4 * 8);
          if (iVar1 != 0) {
            piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
            uVar5 = InterlockedDecrement(piVar2 + 1);
            if ((uVar5 & 0x3fff) == 0) {
              if (0x4000 < (uVar5 & 0x7ffc000)) {
                (**(code **)(*piVar2 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(iVar7 + uVar4 * 8 + 4) = 0;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(param_1[1] - *param_1 >> 3));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar3;
    param_1[2] = param_2;
    param_1[1] = iVar3 + uVar6 * 8;
  }
  else {
    uVar6 = param_2;
    if (param_2 < (uint)(param_1[1] - *param_1 >> 3)) {
      do {
        FUN_005ceea0();
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_1[1] - *param_1 >> 3));
    }
    if (param_2 < (uint)(param_1[1] - *param_1 >> 3)) {
      param_1[1] = *param_1 + param_2 * 8;
      return;
    }
  }
  return;
}

