// FUN_00416b95 at 00416b95

void __fastcall FUN_00416b95(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  local_8 = param_1;
  piVar2 = (int *)FUN_004183d1();
  iVar1 = *(int *)(*piVar2 + 0x1e8);
  if (local_8 != 0) {
    InterlockedDecrement((LONG *)(local_8 + 4));
    local_8 = 0;
  }
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_004183d1();
    *(undefined4 *)(*piVar2 + 0x1e8) = 0;
    if (param_1 != 0) {
      InterlockedDecrement((LONG *)(param_1 + 4));
    }
    if (DAT_007a4c94 == (int *)0x0) {
      local_8 = 0;
    }
    else {
      (**(code **)(*DAT_007a4c94 + 4))(&local_8);
    }
    FUN_0040c639();
    FUN_0040c61c(&local_8);
  }
  return;
}

