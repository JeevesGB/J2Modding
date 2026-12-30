// FUN_009c0b44 at 009c0b44

int FUN_009c0b44(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0x28c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009c07cd();
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_009c0860(param_2,param_3,param_4);
    if (iVar1 < 0) {
      if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*param_1)(1);
      }
      *param_1 = 0;
    }
  }
  return iVar1;
}

