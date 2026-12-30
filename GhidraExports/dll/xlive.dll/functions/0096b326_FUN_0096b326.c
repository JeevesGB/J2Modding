// FUN_0096b326 at 0096b326

int FUN_0096b326(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                int *param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = param_6;
  *param_6 = 0;
  iVar2 = FUN_0093e58e(param_1,&param_6);
  if (-1 < iVar2) {
    if (param_6 != (int *)0x0) {
      iVar2 = FUN_0096b326(param_6,param_2,param_3,param_4,param_5,&local_8,param_7);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (param_2 != 0) {
        param_2 = param_2 + local_8 * 0x10;
      }
      *piVar1 = *piVar1 + local_8;
    }
    iVar2 = FUN_0093e839(param_1,&local_10,&local_c);
    if (-1 < iVar2) {
      param_1 = 0;
      iVar2 = FUN_0096b0b4(local_10,local_c,param_2,param_3,param_4,param_5,&param_1,param_7);
      if (-1 < iVar2) {
        *piVar1 = *piVar1 + param_1;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

