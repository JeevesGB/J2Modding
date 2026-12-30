// FUN_0089c7dd at 0089c7dd

int __fastcall FUN_0089c7dd(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0089c76c();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = DAT_00a79abc[0x1a];
  if (iVar1 == 9) {
LAB_0089c808:
    if (iVar1 != 6) goto LAB_0089c831;
  }
  else if (iVar1 != 6) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    goto LAB_0089c808;
  }
  iVar1 = FUN_0053c1fb(DAT_00a79abc[0x16]);
  if (iVar1 == 0) {
    FUN_00557018(*(undefined4 *)(param_1 + 0xc),0);
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),0);
  }
LAB_0089c831:
  (**(code **)(*DAT_00a79abc + 4))(8);
  return 0;
}

