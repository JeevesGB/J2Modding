// FUN_008a3881 at 008a3881

void FUN_008a3881(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0087610f(L"Market",L"xboxlive.png",local_108,0x80);
  if (-1 < iVar1) {
    FUN_00939cff(*param_1,local_108);
  }
  FUN_0045228a();
  return;
}

