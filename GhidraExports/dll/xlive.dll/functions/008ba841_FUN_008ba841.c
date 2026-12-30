// FUN_008ba841 at 008ba841

undefined4 __thiscall FUN_008ba841(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x24))();
    (**(code **)(*param_1 + 0x2c))();
  }
  else if (iVar1 == 2) {
    (**(code **)(*param_1 + 0x28))();
  }
  else if ((iVar1 == 3) && (param_1[5] != 0)) {
    (**(code **)(*param_1 + 0x14))(param_1[0xad],&param_2);
  }
  return 0;
}

