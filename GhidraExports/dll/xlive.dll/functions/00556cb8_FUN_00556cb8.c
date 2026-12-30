// FUN_00556cb8 at 00556cb8

DWORD __thiscall FUN_00556cb8(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  HCURSOR pHVar1;
  DWORD DVar2;
  int iVar3;
  
  FUN_005566ee();
  pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  param_1[0xf] = pHVar1;
  if (pHVar1 == (HCURSOR)0x0) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = FUN_00556bf3(param_2,pHVar1,0);
    if (-1 < (int)DVar2) {
      *param_1 = param_2;
      (**(code **)(*param_2 + 4))(param_2);
      for (iVar3 = 0xe; param_1 = param_1 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
      }
    }
  }
  return DVar2;
}

