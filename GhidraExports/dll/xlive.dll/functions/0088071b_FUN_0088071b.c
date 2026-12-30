// FUN_0088071b at 0088071b

undefined4 __thiscall FUN_0088071b(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_32c [202];
  
  uVar3 = 0xe;
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar2 = FUN_00543191(0x708);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar1 = param_2[0x780];
    local_32c[200] = 0;
    local_32c[0xc9] = 0;
    if (uVar1 != 0) {
      do {
        if (99 < uVar5) break;
        if (param_2[0xb] != 0) {
          local_32c[uVar5 * 2] = *param_2;
          local_32c[uVar5 * 2 + 1] = param_2[1];
          uVar5 = uVar5 + 1;
          local_32c[200] = uVar5;
        }
        local_32c[0xc9] = local_32c[0xc9] + 1;
        param_2 = param_2 + 0xc;
      } while (local_32c[0xc9] < uVar1);
    }
    puVar6 = (undefined4 *)(param_1 + 4);
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    uVar3 = FUN_00977ac6(*(undefined4 *)(DAT_00a7900c + 0x6b0),*(undefined4 *)(DAT_00a7900c + 0x6b4)
                         ,*(undefined4 *)(param_1 + 0x44),local_32c[200],local_32c,0x708,
                         *(undefined4 *)(param_1 + 0x48),(undefined4 *)(param_1 + 4));
  }
  return uVar3;
}

