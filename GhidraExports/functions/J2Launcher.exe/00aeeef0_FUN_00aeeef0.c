// FUN_00aeeef0 at 00aeeef0

void __thiscall FUN_00aeeef0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = param_3 - param_2 >> 10;
  local_c = param_1;
  local_8 = param_1;
  if (0x20 < iVar1) {
    do {
      if (param_4 < 1) break;
      FUN_00aeeb8d(&local_c,param_2,param_3);
      param_4 = param_4 / 2 + (param_4 / 2) / 2;
      if ((int)(local_c - param_2 & 0xfffffc00U) < (int)(param_3 - local_8 & 0xfffffc00U)) {
        FUN_00aeeef0(param_2,local_c,param_4);
        param_2 = local_8;
      }
      else {
        FUN_00aeeef0(local_8,param_3,param_4);
        param_3 = local_c;
      }
      iVar1 = param_3 - param_2 >> 10;
    } while (0x20 < iVar1);
    if (0x20 < iVar1) {
      FUN_00aeeded(param_2,param_3);
      FUN_00aeeebf(param_2,param_3);
      return;
    }
  }
  if (1 < iVar1) {
    FUN_00aeee16(param_2,param_3);
  }
  return;
}

