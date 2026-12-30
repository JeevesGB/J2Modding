// FUN_00555358 at 00555358

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00555358(uint param_1)

{
  int iVar1;
  DWORD DVar2;
  
  if (((param_1 == 0) || (iVar1 = FUN_00554c93(), iVar1 == 0)) ||
     ((param_1 != 0xffffffff && (DVar2 = GetTickCount(), param_1 <= DVar2 - _DAT_00a710d0)))) {
    FUN_00554e27();
    iVar1 = FUN_00554e4e();
    while (iVar1 == -0x7ffffff6) {
      SleepEx(5,0);
      iVar1 = FUN_00554e4e();
    }
    if ((iVar1 == 0) && (_DAT_00a710d0 = GetTickCount(), _DAT_00a710d0 == 0)) {
      _DAT_00a710d0 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

