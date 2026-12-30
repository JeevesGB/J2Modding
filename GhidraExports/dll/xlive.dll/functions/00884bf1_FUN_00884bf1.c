// FUN_00884bf1 at 00884bf1

undefined4 __thiscall FUN_00884bf1(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_3 = 1;
  uVar1 = FUN_0095316b(*(undefined4 *)(param_1 + 0x24));
  *param_2 = uVar1;
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    FUN_00884837();
  }
  return 0;
}

