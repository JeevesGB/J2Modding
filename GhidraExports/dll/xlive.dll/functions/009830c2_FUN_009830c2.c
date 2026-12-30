// FUN_009830c2 at 009830c2

DWORD __thiscall
FUN_009830c2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  DWORD DVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((((iVar2 == 4) || (iVar2 == 5)) || (iVar2 == 6)) || (iVar2 == 7)) {
    DVar1 = param_1[8];
    if (-1 < (int)DVar1) {
      iVar2 = FUN_0090b661(param_1[2],param_2,param_3,param_4,param_5,0);
      if (iVar2 == 0) {
        DVar1 = GetLastError();
        if (0 < (int)DVar1) {
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
      }
      else {
        DVar1 = 0;
      }
    }
  }
  else {
    DVar1 = 0x80150009;
  }
  return DVar1;
}

