// FUN_00976bf6 at 00976bf6

int FUN_00976bf6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_00976b7a(param_1,param_2,param_3,&local_8);
  if ((-1 < iVar1) && (local_8 != (int *)0x0)) {
    if (*(short *)((int)local_8 + 6) == 8) {
      if (*local_8 == 0) {
        iVar1 = -0x7ff8ef28;
      }
      else {
        *param_4 = *local_8;
      }
    }
    else {
      iVar1 = -0x7ff8f9a3;
    }
  }
  return iVar1;
}

