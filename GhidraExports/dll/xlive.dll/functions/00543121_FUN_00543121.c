// FUN_00543121 at 00543121

uint FUN_00543121(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 & 0x80000000) == 0) {
    uVar2 = 0;
    if ((((param_2._2_1_ == -0x80) || (param_2._2_1_ == -0x7e)) || (param_2._2_1_ == -0x7c)) ||
       (param_2._2_1_ == -0x72)) {
      uVar2 = 0x2000000;
    }
    iVar1 = FUN_00542ff5(uVar2,param_1,&param_2);
  }
  else {
    iVar1 = FUN_00543082(param_2,0x40000000,param_1,&param_2);
  }
  if (iVar1 < 0) {
    param_2 = 0;
  }
  return param_2;
}

