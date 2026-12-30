// FUN_00896e90 at 00896e90

undefined4 __thiscall FUN_00896e90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_009c16a4(*(undefined4 *)(*(int *)(**(int **)(param_1 + 8) + param_2 * 4) + 8));
    uVar1 = FUN_009c17bc(1);
  }
  return uVar1;
}

