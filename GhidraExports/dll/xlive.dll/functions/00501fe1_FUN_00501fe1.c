// FUN_00501fe1 at 00501fe1

void FUN_00501fe1(undefined4 param_1,wchar_t *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = _wcsnicmp(param_2,L"skin://",7);
  if (iVar1 == 0) {
    FUN_00501197(DAT_00a6e1ec,L"skin",param_2 + 7,local_108,0x80);
  }
  else {
    iVar1 = _wcsnicmp(param_2,L"sharedres://",0xc);
    if (iVar1 != 0) goto LAB_00502074;
    FUN_0050120e(param_2 + 0xc,local_108,0x80);
  }
  *param_3 = 0;
  FUN_0093ebe7(param_3,local_108);
LAB_00502074:
  FUN_0045228a();
  return;
}

