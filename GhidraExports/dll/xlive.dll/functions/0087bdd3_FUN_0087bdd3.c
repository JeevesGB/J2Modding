// FUN_0087bdd3 at 0087bdd3

void __thiscall FUN_0087bdd3(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0xb8c0) == 0) {
    if (param_2 < *(uint *)(param_1 + 0xb908)) {
      piVar3 = (int *)(param_1 + 0x4cec + param_2 * 4);
      piVar4 = (int *)(param_2 * 0x108 + 0x51a0 + param_1);
      do {
        uVar1 = *(uint *)(param_1 + 0xb8c0);
        if (7 < uVar1) break;
        if (*piVar4 == 0) {
          puVar2 = (undefined4 *)*piVar3;
          *(undefined4 *)(param_1 + 0xb8c8 + uVar1 * 8) = *puVar2;
          *(undefined4 *)(param_1 + 0xb8cc + uVar1 * 8) = puVar2[1];
          *(int *)(param_1 + 0xb8c0) = *(int *)(param_1 + 0xb8c0) + 1;
        }
        param_2 = param_2 + 1;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 0x42;
      } while (param_2 < *(uint *)(param_1 + 0xb908));
    }
    FUN_00880f8a(param_1 + 0xb8c8,*(undefined4 *)(param_1 + 0xb8c0),&DAT_0043ef7c,1,1);
  }
  return;
}

