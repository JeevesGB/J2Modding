// FUN_0091ace5 at 0091ace5

void __thiscall FUN_0091ace5(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    piVar1 = (int *)(param_1 + 0x324);
    if (*piVar1 < 1) {
      iVar2 = FUN_00936e15(0x5c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_00919bdf();
      }
      *param_2 = iVar2;
    }
    else {
      iVar2 = *piVar1 + -1;
      *piVar1 = iVar2;
      *param_2 = *(int *)(param_1 + 0x194 + iVar2 * 4);
      *(undefined4 *)(param_1 + 0x194 + *piVar1 * 4) = 0;
      FUN_00919bdf();
    }
  }
  return;
}

