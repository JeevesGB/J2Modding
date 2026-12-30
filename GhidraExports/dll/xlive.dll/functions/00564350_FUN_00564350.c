// FUN_00564350 at 00564350

void FUN_00564350(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined4 local_34;
  undefined4 local_2c;
  
  FUN_00564a9e();
  local_2c = 0;
  for (local_34 = 0; local_34 < param_3; local_34 = local_34 + 1) {
    bVar1 = false;
    while (!bVar1) {
      FUN_00564a4d(param_2,local_2c);
      bVar1 = true;
    }
    local_2c = local_2c + 1;
  }
  return;
}

