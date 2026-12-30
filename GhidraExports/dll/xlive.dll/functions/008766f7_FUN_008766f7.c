// FUN_008766f7 at 008766f7

void __fastcall FUN_008766f7(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0043e0dc;
  param_1[4] = &PTR_LAB_0043e0a0;
  if (param_1[0x25] == 0x3e5) {
    FUN_005383e9(param_1 + 0x25,1);
  }
  iVar1 = param_1[0x24];
  if (iVar1 != 0) {
    FUN_005430c2(iVar1);
    param_1[0x24] = 0;
  }
  iVar1 = param_1[0x23];
  if (iVar1 != 0) {
    FUN_005430c2(iVar1);
    param_1[0x23] = 0;
  }
  DAT_00a78ff4 = 0;
  FUN_008760de();
  param_1[4] = &PTR_FUN_00403c48;
  *param_1 = &PTR_FUN_0043ddfc;
  return;
}

