// FUN_0097f823 at 0097f823

undefined4 FUN_0097f823(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_005386f9(0xfc,0x58002,param_1,0,0);
  if (-1 < iVar1) {
    if (param_1 != 0) {
      return 0x3e5;
    }
    DVar2 = GetLastError();
    if (-1 < (int)DVar2) {
      return 0;
    }
  }
  return 0x65b;
}

