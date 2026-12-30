// FUN_00558873 at 00558873

bool FUN_00558873(wchar_t *param_1,undefined4 *param_2,int *param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined4 local_8;
  
  pwVar1 = wcschr(param_1,L',');
  if (pwVar1 != (wchar_t *)0x0) {
    local_8 = 0;
    iVar2 = FUN_0055880f(param_1,((int)pwVar1 - (int)param_1 >> 1) + -1,&local_8);
    if (iVar2 != 0) {
      *param_2 = local_8;
      *param_3 = (int)(pwVar1 + 1);
      return pwVar1 + 1 != (wchar_t *)0x0;
    }
  }
  return false;
}

