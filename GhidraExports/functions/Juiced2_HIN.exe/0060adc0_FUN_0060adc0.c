// FUN_0060adc0 at 0060adc0

void FUN_0060adc0(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    FUN_0060b0b0(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar5 = FUN_00571db0();
    iVar2 = FUN_0056e300(param_2 * 8,0x10,0,0,piVar5);
    uVar3 = param_1[1] - *param_1 >> 3;
    if (*param_1 != 0) {
      uVar1 = uVar3;
      if (param_2 <= uVar3) {
        uVar1 = param_2;
      }
      uVar6 = 0;
      iVar4 = iVar2;
      if (uVar1 != 0) {
        do {
          if (iVar4 != 0) {
            FUN_00609cf0((int *)(*param_1 + uVar6 * 8));
          }
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 8;
        } while (uVar6 < uVar1);
      }
      uVar1 = 0;
      if (param_1[1] - *param_1 >> 3 != 0) {
        do {
          iVar4 = *param_1;
          piVar5 = (int *)(*(int *)(iVar4 + uVar1 * 8) + 0xc);
          *piVar5 = *piVar5 + -1;
          piVar5 = *(int **)(iVar4 + uVar1 * 8);
          if (piVar5 != (int *)0x0) {
            piVar5 = (int *)(*(int *)(*piVar5 + 4) + (int)piVar5);
            uVar6 = InterlockedDecrement(piVar5 + 1);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*piVar5 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(iVar4 + uVar1 * 8) = 0;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)(param_1[1] - *param_1 >> 3));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar2;
    param_1[1] = iVar2 + uVar3 * 8;
    param_1[2] = param_2;
  }
  else {
    uVar3 = param_2;
    if (param_2 < (uint)(param_1[1] - *param_1 >> 3)) {
      do {
        iVar2 = *param_1;
        piVar5 = (int *)(*(int *)(iVar2 + uVar3 * 8) + 0xc);
        *piVar5 = *piVar5 + -1;
        piVar5 = *(int **)(iVar2 + uVar3 * 8);
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)(*(int *)(*piVar5 + 4) + (int)piVar5);
          uVar1 = InterlockedDecrement(piVar5 + 1);
          if ((uVar1 & 0x3fff) == 0) {
            if (0x4000 < (uVar1 & 0x7ffc000)) {
              (**(code **)(*piVar5 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar2 + uVar3 * 8) = 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(param_1[1] - *param_1 >> 3));
    }
    if (param_2 < (uint)(param_1[1] - *param_1 >> 3)) {
      param_1[1] = *param_1 + param_2 * 8;
      return;
    }
  }
  return;
}

