// FUN_0063a250 at 0063a250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0063a250(int *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  
  piVar3 = param_1;
  if ((_DAT_007dea64 & 1) == 0) {
    _DAT_007dea64 = _DAT_007dea64 | 1;
    DAT_007dea60 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_006de090);
  }
  if (DAT_007dea60 == (int *)0x0) {
    piVar5 = (int *)FUN_005706a0(&param_1);
    piVar1 = (int *)*piVar5;
    piVar4 = DAT_007dea60;
    if (piVar1 != DAT_007dea60) {
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement(piVar1 + 1);
      }
      piVar1 = DAT_007dea60;
      piVar4 = (int *)*piVar5;
      if ((DAT_007dea60 != (int *)0x0) &&
         (lpAddend = DAT_007dea60 + 1, DAT_007dea60 = (int *)*piVar5,
         uVar6 = InterlockedDecrement(lpAddend), piVar4 = DAT_007dea60, (uVar6 & 0x3fff) == 0)) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        piVar4 = DAT_007dea60;
      }
    }
    DAT_007dea60 = piVar4;
    piVar1 = param_1;
    if ((param_1 != (int *)0x0) &&
       (uVar6 = InterlockedDecrement(param_1 + 1), (uVar6 & 0x3fff) == 0)) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  (**(code **)(*DAT_007dea60 + 0x14))();
  iVar2 = piVar3[4];
  while (iVar2 == 0) {
    Sleep(5);
    FUN_00639880();
    FUN_00639cb0();
    iVar2 = piVar3[4];
  }
  fVar7 = (float10)(**(code **)(*DAT_007dea60 + 0x14))();
  param_1 = (int *)(float)fVar7;
  if ((float10)0.3 < fVar7) {
    FUN_004320d2();
  }
  return;
}

