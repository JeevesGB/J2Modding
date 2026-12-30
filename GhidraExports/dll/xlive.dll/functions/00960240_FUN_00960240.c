// FUN_00960240 at 00960240

void __thiscall FUN_00960240(int param_1,uint param_2)

{
  uint uVar1;
  
  *(uint *)(param_1 + 0x90) = param_2;
  if (param_2 < *(uint *)(param_1 + 0x8c)) {
    *(undefined2 *)(*(int *)(param_1 + 0x5c) + param_2 * 2) = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x90);
  if (uVar1 < (uint)(*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x74))) {
    *(uint *)(param_1 + 0x6c) = uVar1 - *(int *)(param_1 + 0x74);
  }
  FUN_0095dbe7();
  return;
}

