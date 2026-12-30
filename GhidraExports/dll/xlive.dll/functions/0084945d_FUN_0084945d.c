// FUN_0084945d at 0084945d

undefined4 __fastcall FUN_0084945d(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xc0);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (-1 < iVar2) {
      iVar2 = *DAT_00a63f48;
      uVar1 = FUN_00845088(piVar3);
      iVar2 = (**(code **)(iVar2 + 0x6c))(uVar1);
      if (-1 < iVar2) {
        return 0;
      }
      piVar3 = *(int **)(param_1 + 0xc0);
    }
    (**(code **)(*piVar3 + 0x24))(iVar2);
  }
  return 0;
}

