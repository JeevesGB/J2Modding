// FUN_008beb54 at 008beb54

void __thiscall FUN_008beb54(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar1 = FUN_00506d48(0);
  if (-1 < iVar1) {
    FUN_0087610f(L"signin",PTR_u_strings_signin_xus_00a69828,local_108,0x80);
    FUN_008760f4(local_108);
    iVar1 = FUN_008bdd03();
    if (-1 < iVar1) {
      iVar1 = FUN_008be8ec(param_3);
      if (-1 < iVar1) goto LAB_008bebdb;
    }
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 100) = iVar1;
LAB_008bebdb:
  FUN_0045228a();
  return;
}

