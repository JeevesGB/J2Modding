// FUN_008a3e9b at 008a3e9b

undefined4 __thiscall FUN_008a3e9b(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0x13) {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((*(int *)(param_2 + 4) == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))((*(int **)(param_2 + 0x10))[1],param_2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

