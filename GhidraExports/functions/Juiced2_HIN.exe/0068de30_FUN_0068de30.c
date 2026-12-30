// FUN_0068de30 at 0068de30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068de30(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  int *local_14;
  int *local_10;
  int local_c;
  
  piVar2 = (int *)param_2[3];
  if ((param_3 == 0) || (param_2[1] == 0)) {
    piVar3 = (int *)*param_2;
    local_10 = piVar2;
    if (piVar3 != (int *)0x0) {
      InterlockedIncrement(piVar3 + 1);
    }
    FUN_0068c080(param_1,piVar3,(float)piVar2);
  }
  else {
    local_10 = (int *)param_2[4];
    local_c = param_2[5];
    if (local_c != -1) {
      _DAT_007a1024 = 0;
      _DAT_007a1028 = 0;
      FUN_0068c400();
    }
    if (*(int *)(param_1 + 0x18c) == 0) {
      fVar4 = (float)param_2[3];
      piVar2 = (int *)*param_2;
      if (piVar2 != (int *)0x0) {
        InterlockedIncrement(piVar2 + 1);
      }
      FUN_0068c5f0(param_1,piVar2,fVar4);
      *(undefined4 *)(param_1 + 0x698) = 0;
      return;
    }
    if (DAT_007a102c == 0) {
      local_14 = (int *)*param_2;
      if (local_14 != (int *)0x0) {
        InterlockedIncrement(local_14 + 1);
      }
      FUN_0042a213();
      piVar2 = local_14;
      if (local_14 != (int *)0x0) {
        uVar1 = InterlockedDecrement(local_14 + 1);
        if ((uVar1 & 0x3fff) == 0) {
          if (0x4000 < (uVar1 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      *(int *)(param_1 + 0x690) = param_2[3];
      *(int *)(param_1 + 0x694) = param_2[1];
      *(undefined4 *)(param_1 + 0x698) = 1;
      return;
    }
    FUN_005706a0(&local_10);
    local_14 = (int *)0x6;
    do {
      (**(code **)(*DAT_007a1020 + 0x40))(*(undefined4 *)(param_1 + 0x18c),&local_14);
    } while (local_14 == (int *)0x6);
    fVar4 = (float)param_2[3];
    piVar2 = (int *)*param_2;
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
    }
    FUN_0068c5f0(param_1,piVar2,fVar4);
    piVar2 = local_10;
    *(undefined4 *)(param_1 + 0x698) = 0;
    if (local_10 != (int *)0x0) {
      uVar1 = InterlockedDecrement(local_10 + 1);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

