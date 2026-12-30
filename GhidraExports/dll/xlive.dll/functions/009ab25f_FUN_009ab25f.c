// FUN_009ab25f at 009ab25f

undefined4 __thiscall FUN_009ab25f(int *param_1,int *param_2)

{
  int iVar1;
  DWORD dwErrCode;
  undefined4 uVar2;
  
  if (param_2 == (int *)0x0) {
LAB_009ab26e:
    dwErrCode = 6;
  }
  else {
    iVar1 = *param_2;
    if (iVar1 == 1) {
      if (param_2[3] == *param_1) {
        dwErrCode = FUN_009ad27f((int)param_1 + 9);
        goto LAB_009ab2b5;
      }
      goto LAB_009ab26e;
    }
    if (iVar1 == 2) {
      if (param_2[3] == *param_1) {
        dwErrCode = FUN_009adbe7((int)param_1 + 9);
        goto LAB_009ab2b5;
      }
      goto LAB_009ab26e;
    }
    if ((iVar1 != 3) || (param_2[3] != *param_1)) goto LAB_009ab26e;
    dwErrCode = FUN_009abbcd((int)param_1 + 9);
LAB_009ab2b5:
    if (dwErrCode == 0) {
      uVar2 = 1;
      goto LAB_009ab2c0;
    }
  }
  uVar2 = 0;
LAB_009ab2c0:
  SetLastError(dwErrCode);
  return uVar2;
}

