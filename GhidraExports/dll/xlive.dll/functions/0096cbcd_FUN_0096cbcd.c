// FUN_0096cbcd at 0096cbcd

undefined4 __thiscall FUN_0096cbcd(int param_1,int param_2)

{
  int iVar1;
  
  if (**(int **)(param_2 + 0x10) == 1) {
    iVar1 = (*(int **)(param_2 + 0x10))[1];
    if (iVar1 == *(int *)(param_1 + 0x34)) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_009605f6(0);
    }
    else if (iVar1 == *(int *)(param_1 + 0x24)) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_0096047b(0);
    }
    else if (iVar1 == *(int *)(param_1 + 4)) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_0096077b(0);
    }
    else if (iVar1 == *(int *)(param_1 + 0x14)) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_009607eb(0);
    }
  }
  return 0;
}

