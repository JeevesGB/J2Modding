// FUN_008aa237 at 008aa237

undefined4 __thiscall FUN_008aa237(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0x7df) {
    uVar1 = (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((*(int *)(param_2 + 4) == 0x7dc) && (**(int **)(param_2 + 0x10) == 0)) {
    uVar1 = (**(code **)(*param_1 + 0xc))(*(int **)(param_2 + 0x10),param_2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

