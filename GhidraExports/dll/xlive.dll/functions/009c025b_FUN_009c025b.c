// FUN_009c025b at 009c025b

int FUN_009c025b(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0xa8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009c00e0();
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_009c0143(param_2);
    if (iVar1 < 0) {
      if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*param_1)(1);
      }
      *param_1 = 0;
    }
  }
  return iVar1;
}

