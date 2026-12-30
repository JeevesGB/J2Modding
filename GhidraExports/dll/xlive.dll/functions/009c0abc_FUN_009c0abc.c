// FUN_009c0abc at 009c0abc

int FUN_009c0abc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0x98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009c06e2(param_2,param_3,param_4,param_6,param_7);
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_009c07b6(param_5);
    if (iVar1 < 0) {
      if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*param_1)(1);
      }
      *param_1 = 0;
    }
  }
  return iVar1;
}

