// FUN_0099a23d at 0099a23d

int FUN_0099a23d(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined1 local_2c [20];
  undefined2 local_18;
  undefined4 local_16;
  uint local_12;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_009a0265();
  local_18 = 0x100;
  local_12 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18
  ;
  local_16 = 0;
  iVar1 = FUN_0099df3b(&local_18,&local_8,&local_c);
  if (iVar1 == -0x7ff8ffa9) {
    iVar1 = 0;
    (**(code **)*param_3)(1);
  }
  else if (-1 < iVar1) {
    iVar1 = FUN_009a028d(local_8,local_c);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_3 + 4))(local_2c);
    }
  }
  FUN_0099d250(local_8);
  if (iVar1 < 0) {
    (**(code **)*param_3)(1);
  }
  FUN_009a0279();
  return iVar1;
}

