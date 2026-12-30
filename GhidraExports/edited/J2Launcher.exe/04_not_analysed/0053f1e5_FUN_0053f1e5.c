// FUN_0053f1e5 at 0053f1e5

undefined4 FUN_0053f1e5(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (DAT_00a0c278 == 0) {
    DAT_00a0c278 = (*(code *)PTR_FUN_00cc754e)(s_advapi32_dll_00c666b8);
    if (DAT_00a0c278 == 0) {
      return 0;
    }
  }
  puVar1 = PTR_FUN_00cc74e2;
  if (DAT_00a0c268 == 0) {
    uVar2 = FUN_0046f664(&DAT_00c60df8);
    DAT_00a0c268 = (*(code *)puVar1)(DAT_00a0c278,uVar2);
  }
  if (DAT_00a0c26c == 0) {
    DAT_00a0c26c = (*(code *)puVar1)(DAT_00a0c278,s_AdjustTokenPrivileges_00c666a0);
  }
  if (DAT_00a0c270 == 0) {
    uVar2 = FUN_0046f664(&DAT_00c66684);
    DAT_00a0c270 = (*(code *)puVar1)(DAT_00a0c278,uVar2);
    if (DAT_00a0c270 == 0) {
      return 0;
    }
  }
  if ((DAT_00a0c26c != 0) && (DAT_00a0c268 != 0)) {
    return 1;
  }
  return 0;
}

