// FUN_008ab2f1 at 008ab2f1

void __thiscall FUN_008ab2f1(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    (**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7df) {
    (**(code **)(*param_1 + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7e1) {
    (**(code **)(*param_1 + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    FUN_008af6bd(param_2);
  }
  return;
}

