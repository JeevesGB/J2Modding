// FUN_00840790 at 00840790

undefined4 FUN_00840790(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (DAT_00a63f48 == (int *)0x0) {
    return 0x8050004d;
  }
  cVar1 = (**(code **)(*DAT_00a63f48 + 0xb0))();
  if (cVar1 == '\0') {
    return 0x80500008;
  }
  if (param_1 == (int *)0x0) {
    return 0x80500003;
  }
  uVar2 = (**(code **)(*param_1 + 8))();
  return uVar2;
}

