// FUN_00559b3f at 00559b3f

DWORD FUN_00559b3f(LPCWSTR param_1)

{
  LPCWSTR pWVar1;
  DWORD DVar2;
  BOOL BVar3;
  PVOID local_8;
  
  pWVar1 = param_1;
  DVar2 = FUN_009756be(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 4),&param_1);
  if (-1 < (int)DVar2) {
    BVar3 = PathFileExistsW(param_1);
    if (BVar3 == 0) {
      DVar2 = 0x80070002;
    }
    else {
      DVar2 = FUN_004f71f4(param_1);
      if (-1 < (int)DVar2) {
        DVar2 = FUN_00975633(*(undefined4 *)(pWVar1 + 6),&local_8);
        if (-1 < (int)DVar2) {
          BVar3 = SetupIterateCabinetW(param_1,0,FUN_0055988b,local_8);
          if (BVar3 == 0) {
            DVar2 = GetLastError();
            if (0 < (int)DVar2) {
              DVar2 = DVar2 & 0xffff | 0x80070000;
            }
          }
          else {
            DVar2 = FUN_0055992e(local_8,*(int *)(pWVar1 + 6) == 0x585207d1);
          }
          if (local_8 != (PVOID)0x0) {
            FUN_005431b5(local_8);
          }
        }
      }
    }
    if (param_1 != (LPCWSTR)0x0) {
      FUN_005431b5(param_1);
    }
  }
  return DVar2;
}

