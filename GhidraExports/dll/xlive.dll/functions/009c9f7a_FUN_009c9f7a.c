// FUN_009c9f7a at 009c9f7a

void __thiscall FUN_009c9f7a(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  if (uVar1 < 3) {
    if (param_3 != 0) {
      *(uint *)(param_1 + 0x28) = uVar1;
    }
    *(undefined4 *)(param_1 + 0x18 + uVar1 * 4) = param_2;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  return;
}

