// FUN_00559fcb at 00559fcb

DWORD FUN_00559fcb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  int param_5)

{
  int iVar1;
  DWORD DVar2;
  
  if ((param_5 == 0) && (iVar1 = FUN_00500492(), iVar1 != 0)) {
    DVar2 = FUN_005382d7(param_1,param_2,param_3,0);
    return DVar2;
  }
  DVar2 = FUN_005386f9(param_1,param_2,param_5,param_3,param_4);
  if (-1 < (int)DVar2) {
    if (param_5 == 0) {
      DVar2 = GetLastError();
      if (0 < (int)DVar2) {
        DVar2 = DVar2 & 0xffff | 0x80070000;
      }
    }
    else {
      DVar2 = 0x800703e5;
    }
  }
  return DVar2;
}

