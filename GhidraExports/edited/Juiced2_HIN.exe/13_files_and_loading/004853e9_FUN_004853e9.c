// FUN_004853e9 at 004853e9

undefined4 FUN_004853e9(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_10 [2];
  undefined4 *local_8;
  
  local_8 = param_2;
  local_10[0] = SCarEngineSndPropsLoader::vftable;
  iVar1 = FUN_00637a30(&param_1,local_10,(int *)&param_2);
  if (iVar1 == 0) {
    local_10[0] = IJETParseCallback::vftable;
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)*param_2)(0);
    FUN_0056f0d0();
    local_10[0] = IJETParseCallback::vftable;
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
  }
  return uVar2;
}

