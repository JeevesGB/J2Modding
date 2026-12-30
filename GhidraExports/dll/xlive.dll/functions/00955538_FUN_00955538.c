// FUN_00955538 at 00955538

undefined4 __thiscall FUN_00955538(undefined4 *param_1,float param_2,float param_3)

{
  int iVar1;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_00953124(*param_1,&local_8,&local_c);
  if ((param_2 != (float)local_8) || (param_3 != (float)local_c)) {
    FUN_00938eb1(*param_1,param_2,param_3);
    iVar1 = FUN_0093eb31(*param_1,DAT_00ab6104);
    if (iVar1 != 0) {
      FUN_0093e5b3(iVar1,&local_8);
      if (local_8 != (undefined4 *)0x0) {
        FUN_009540a9(param_2,param_3);
        FUN_00953e2c(param_2,param_3);
      }
    }
  }
  return 0;
}

