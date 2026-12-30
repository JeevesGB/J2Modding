// FUN_009b1edb at 009b1edb

void __fastcall FUN_009b1edb(int param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_009b1e69();
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_009b1614(*(undefined4 *)(param_1 + 0x80),param_1 + 0xfc,&local_8);
      if (iVar1 == -1) {
        DVar2 = GetLastError();
        if (DVar2 == 0x3e5) {
          InterlockedIncrement((LONG *)(param_1 + 4));
          FUN_009af1ba(0xffffffff);
          return;
        }
        uVar3 = FUN_009b114c(DVar2);
      }
      else {
        uVar3 = 0;
      }
      FUN_009b1868(uVar3);
      iVar1 = FUN_009b1e69();
    } while (iVar1 != 0);
  }
  return;
}

