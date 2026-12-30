// FUN_0055e0f5 at 0055e0f5

void FUN_0055e0f5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,int param_7,uint *param_8)

{
  int iVar1;
  uint local_24c;
  undefined1 local_248 [520];
  undefined1 local_40 [56];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_8 != (uint *)0x0) &&
     (((param_7 == 0 || (*param_8 != 0)) &&
      (local_24c = FUN_0055d1ce(param_1), local_24c != 0xffffffff)))) {
    if (param_5 == 0) {
      iVar1 = FUN_0055da0f(local_24c,param_2,param_3,param_4,local_40);
    }
    else {
      iVar1 = FUN_0055d67c(local_24c,param_5,local_40);
    }
    if (iVar1 != 0) {
      iVar1 = FUN_0055ddd9(local_40,iVar1,local_24c,local_248,param_6,&local_24c);
      if (iVar1 == 0) {
        if (*param_8 < local_24c) {
          *param_8 = local_24c;
        }
        else {
          FUN_0055d903(local_248,0,param_7,local_24c,param_8);
        }
      }
      FUN_0055d280();
      FUN_0044fc25();
      FUN_0044fc25();
    }
  }
  FUN_0045228a();
  return;
}

