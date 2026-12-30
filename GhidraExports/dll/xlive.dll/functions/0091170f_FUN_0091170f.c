// FUN_0091170f at 0091170f

void __thiscall FUN_0091170f(int param_1,int param_2)

{
  *(int *)(param_2 + 8) = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x10) + 0x14) = param_2;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x10) = param_2;
  return;
}

