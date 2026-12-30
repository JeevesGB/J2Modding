// FUN_0099b91b at 0099b91b

void FUN_0099b91b(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined1 local_14;
  int local_c;
  
  iVar1 = FUN_0099b0ca(param_1,param_2,local_2c);
  if (iVar1 < 0) {
    if (iVar1 != -0x7ff8ffa9) {
      return;
    }
    local_1c = param_2;
    local_14 = 1;
    local_c = param_3;
  }
  else {
    local_c = local_c + param_3;
  }
  FUN_0099b7df(param_1,local_2c,1,1);
  return;
}

