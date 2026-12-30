// FUN_00953604 at 00953604

int FUN_00953604(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 local_24 [32];
  
  FUN_00952768(param_2,param_3,param_4);
  iVar1 = FUN_009424db(param_1,local_24);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_4 = 0;
    FUN_00938d27(param_1,&param_4);
    do {
      if (param_4 == 0) {
        return 0;
      }
      iVar1 = FUN_00953604(param_4,param_2,param_1,param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00938da7(param_4,&param_4);
    } while (-1 < iVar1);
  }
  return iVar1;
}

