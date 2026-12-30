// FUN_0091fd93 at 0091fd93

undefined4 __thiscall FUN_0091fd93(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*param_2 + 100))(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 8));
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar1 = (**(code **)(*param_2 + 0xd4))
                        (2,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 8),0,0);
    }
    else {
      uVar1 = (**(code **)(*param_2 + 0xd4))
                        (0,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                         *(undefined4 *)(param_1 + 0x10));
    }
  }
  return uVar1;
}

