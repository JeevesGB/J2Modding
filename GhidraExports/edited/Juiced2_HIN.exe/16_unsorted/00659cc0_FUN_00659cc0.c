// FUN_00659cc0 at 00659cc0

undefined4 __fastcall FUN_00659cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return 1;
  }
  piVar1 = FUN_005723d0(&local_4);
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0056f040((int)piVar1);
    if (iVar2 != 0) goto LAB_00659ceb;
  }
  piVar1 = (int *)0x0;
LAB_00659ceb:
  local_8 = piVar1;
  FUN_00666040(*(int **)(param_1 + 0x10),(int *)&local_8);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_4 != 0) {
    FUN_0056f130();
  }
  return 1;
}

