// FUN_0067cff0 at 0067cff0

undefined4 * FUN_0067cff0(int *param_1,undefined4 *param_2,int *param_3,char *param_4)

{
  LONG *lpAddend;
  int *piVar1;
  undefined4 *puVar2;
  byte *in_EAX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  
  piVar5 = param_1;
  FUN_0067cf50((int *)&param_1,in_EAX);
  piVar1 = param_3;
  puVar2 = param_2;
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    lpAddend = param_1 + 1;
    *param_2 = param_1;
    InterlockedIncrement(lpAddend);
    uVar3 = InterlockedDecrement(lpAddend);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    return puVar2;
  }
  piVar4 = param_3;
  pcVar6 = param_4;
  if (param_3 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(param_3[1] + 4) + 8 + (int)param_3));
  }
  piVar4 = FUN_0067cba0(piVar5,(int *)&param_3,piVar4,pcVar6);
  piVar5 = (int *)0x0;
  if (*piVar4 != 0) {
    InterlockedIncrement((LONG *)(*piVar4 + 4));
    piVar5 = (int *)*piVar4;
  }
  piVar4 = param_3;
  if (param_3 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_3 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *param_2 = piVar5;
  if (piVar5 != (int *)0x0) {
    InterlockedIncrement(piVar5 + 1);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_2;
}

