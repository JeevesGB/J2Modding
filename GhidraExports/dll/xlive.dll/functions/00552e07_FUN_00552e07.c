// FUN_00552e07 at 00552e07

undefined4 __fastcall FUN_00552e07(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 4) != 4)) {
    if (*(char *)(param_1 + 8) != '\0') {
      uVar1 = FUN_00552b29();
      return uVar1;
    }
    uVar1 = FUN_00552b69();
    return uVar1;
  }
  return 1;
}

