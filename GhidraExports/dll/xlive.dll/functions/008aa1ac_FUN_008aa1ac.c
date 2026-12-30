// FUN_008aa1ac at 008aa1ac

undefined4 __thiscall FUN_008aa1ac(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      (**(code **)(*param_1 + 0x28))();
      goto LAB_008aa1c8;
    }
    if (iVar1 != 3) goto LAB_008aa1c8;
  }
  (**(code **)(*param_1 + 0x24))();
LAB_008aa1c8:
  FUN_008ba841(param_2,param_3);
  return 0;
}

