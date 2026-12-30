// FUN_00982ebc at 00982ebc

DWORD __thiscall FUN_00982ebc(int *param_1,undefined4 param_2,int param_3)

{
  DWORD DVar1;
  int iVar2;
  
  if (*param_1 == 2) {
    DVar1 = param_1[8];
    if (DVar1 == 0) {
      param_1[3] = param_1[3] - param_3;
      *param_1 = 1;
      iVar2 = FUN_0090b69f(param_1[2],param_2,param_3,0);
      if (iVar2 == 0) {
        DVar1 = GetLastError();
        if (0 < (int)DVar1) {
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
        param_1[8] = DVar1;
      }
      else {
        DVar1 = 0;
      }
    }
  }
  else {
    DVar1 = 0x8015000b;
  }
  return DVar1;
}

