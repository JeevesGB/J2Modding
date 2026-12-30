// FUN_009c0ba2 at 009c0ba2

int __thiscall FUN_009c0ba2(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0x28c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009c07cd();
  }
  *param_2 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_009c099c(param_1);
    if (iVar1 < 0) {
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*param_2)(1);
      }
      *param_2 = 0;
    }
  }
  return iVar1;
}

