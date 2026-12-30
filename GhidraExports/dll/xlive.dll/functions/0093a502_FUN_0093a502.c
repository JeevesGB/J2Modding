// FUN_0093a502 at 0093a502

void FUN_0093a502(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_28 [36];
  
  FUN_00952768(1,0,param_2);
  iVar1 = FUN_009424db(param_1,local_28);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_2 = 0;
    FUN_00938d27(param_1,&param_2);
    do {
      if (param_2 == 0) {
        FUN_00937a7a(param_3);
        FUN_009424db(param_1,local_28);
        return;
      }
      iVar1 = FUN_0093a502(param_2,param_1,0);
      if (iVar1 < 0) {
        return;
      }
      iVar1 = FUN_00938da7(param_2,&param_2);
    } while (-1 < iVar1);
  }
  return;
}

