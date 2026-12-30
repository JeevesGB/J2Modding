// FUN_00846623 at 00846623

void __thiscall FUN_00846623(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    FUN_0085ae11(1);
  }
  uVar2 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) == 0) {
    uVar1 = FUN_00862cee(0x28);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = uVar1;
  }
  FUN_008456ef(*(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4),param_2);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}

