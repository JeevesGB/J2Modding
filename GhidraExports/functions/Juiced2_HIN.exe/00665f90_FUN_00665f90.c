// FUN_00665f90 at 00665f90

void FUN_00665f90(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  
  piVar3 = param_2;
  iVar1 = *param_2;
  if (*(int *)(iVar1 + 0x10) == 0) {
    FUN_005723d0((int *)&param_2);
    FUN_00671a00((int *)(iVar1 + 0x10));
    if (param_2 != (int *)0x0) {
      FUN_0056f130();
    }
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      InterlockedExchangeAdd(piVar2 + 1,0x4000);
    }
    param_2 = piVar2;
    FUN_0066d790((int *)&param_2);
    uVar4 = extraout_ECX;
    if (piVar2 != (int *)0x0) {
      FUN_0056f130();
      uVar4 = extraout_ECX_00;
    }
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      InterlockedExchangeAdd(piVar2 + 1,0x4000);
      uVar4 = extraout_ECX_01;
    }
    param_2 = piVar2;
    FUN_006669e0(uVar4,param_1);
    if (piVar2 != (int *)0x0) {
      FUN_0056f130();
    }
    FUN_00666aa0(*(void **)(*piVar3 + 0x1000),param_1,piVar3);
  }
  return;
}

