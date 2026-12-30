// FUN_00506a24 at 00506a24

int FUN_00506a24(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00938d27(param_1,&param_1);
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = FUN_0093eb31(param_1,param_2);
    if (iVar1 != 0) break;
    FUN_00938da7(param_1,&param_1);
  }
  return param_1;
}

