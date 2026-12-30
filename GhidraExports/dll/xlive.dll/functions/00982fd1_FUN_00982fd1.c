// FUN_00982fd1 at 00982fd1

DWORD __thiscall FUN_00982fd1(int *param_1,int param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = *param_1;
  if ((iVar1 == 4) || (iVar1 == 6)) {
    DVar2 = param_1[8];
    if (DVar2 == 0) {
      *param_1 = 5;
      param_1[4] = param_2;
      param_1[5] = param_3;
      param_1[9] = param_2;
      iVar1 = FUN_0090b683(param_1[2],param_2,param_3,0);
      if (iVar1 == 0) {
        DVar2 = GetLastError();
        if (0 < (int)DVar2) {
          DVar2 = DVar2 & 0xffff | 0x80070000;
        }
        param_1[8] = DVar2;
      }
      else {
        DVar2 = 0;
      }
    }
  }
  else {
    DVar2 = (uint)(iVar1 == 7) * 2 + 0x80150009;
  }
  return DVar2;
}

