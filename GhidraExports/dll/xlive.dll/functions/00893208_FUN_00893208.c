// FUN_00893208 at 00893208

undefined4 __thiscall FUN_00893208(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c);
  }
  *(undefined4 *)(param_2 + 4) = uVar1;
  *param_3 = 1;
  return 0;
}

