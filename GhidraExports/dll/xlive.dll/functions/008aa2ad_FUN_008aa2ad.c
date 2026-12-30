// FUN_008aa2ad at 008aa2ad

undefined4 __thiscall FUN_008aa2ad(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28);
  }
  *(undefined4 *)(param_2 + 4) = uVar1;
  *param_3 = 1;
  return 0;
}

