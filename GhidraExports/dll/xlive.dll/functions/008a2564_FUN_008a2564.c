// FUN_008a2564 at 008a2564

undefined4 __thiscall FUN_008a2564(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar2 = (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7df) {
    uVar2 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_2 + 0x10) == 0)) {
    uVar2 = (**(code **)(*param_1 + 0x24))(*(int **)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar2 = (**(code **)(*param_1 + 0x28))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

