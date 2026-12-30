// FUN_00919c52 at 00919c52

undefined4 __fastcall FUN_00919c52(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_0091fd5f();
  if (iVar1 == 0) {
    iVar1 = DAT_00ab5d58;
  }
  if ((((*(char *)(param_1 + 0x55) != '\0') || (*(char *)(param_1 + 0x54) != '\0')) ||
      (*(int *)(param_1 + 0x58) == iVar1)) || (*(int *)(param_1 + 0x58) == iVar1 + -1)) {
    uVar2 = 0;
  }
  return uVar2;
}

