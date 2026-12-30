// FUN_0087fb30 at 0087fb30

void __thiscall FUN_0087fb30(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x14) = *param_2;
  iVar1 = FUN_0088be0b(*(undefined4 *)(param_1 + -4),param_2 + 1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0;
  }
  return;
}

