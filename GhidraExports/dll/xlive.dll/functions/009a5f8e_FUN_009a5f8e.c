// FUN_009a5f8e at 009a5f8e

void FUN_009a5f8e(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined1 *param_10)

{
  char cVar1;
  int iVar2;
  int local_78 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_78[0] = param_1;
  cVar1 = FUN_009a5ee0(param_2,param_4);
  if (cVar1 == '\0') {
    if (param_8 != (undefined4 *)0x0) {
      if (param_1 == 0x8003) {
        *param_8 = 0x10;
      }
      else {
        if (param_1 != 0x8004) goto LAB_009a6077;
        *param_8 = 0x14;
      }
    }
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = 0;
      param_9[1] = 0;
    }
    if (param_10 != (undefined1 *)0x0) {
      *param_10 = 0;
    }
    if (param_3 == param_4) {
      FUN_009a5f21(param_1,param_2,param_3,param_3,param_7);
    }
  }
  else {
    iVar2 = FUN_009a586c(local_78,param_8);
    if ((-1 < iVar2) &&
       (iVar2 = FUN_009a5e7c(local_78,param_2,param_3,param_4,param_5,param_6,param_9), -1 < iVar2))
    {
      FUN_009a59dd(local_78,param_3,8);
      FUN_009a58f5(local_78,param_7);
      if (param_10 != (undefined1 *)0x0) {
        *param_10 = 1;
      }
    }
  }
LAB_009a6077:
  FUN_0045228a();
  return;
}

