// FUN_004c2223 at 004c2223

undefined4 FUN_004c2223(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + param_1 * 4) + 4) != 0) {
    iVar4 = 0;
    puVar1 = PTR_s_TokyoCircuit1_00772e38;
    for (; (puVar1 != (undefined *)0x0 && (uVar3 < 0x1a4)); uVar3 = uVar3 + 0xc) {
      iVar2 = FUN_005702b0(*(char **)((int)&PTR_s_TokyoCircuit1_00772e38 + uVar3));
      if (iVar2 == 0) {
        return (&DAT_00772e40)[iVar4 * 3];
      }
      iVar4 = iVar4 + 1;
      puVar1 = *(undefined **)((int)&PTR_s_TokyoCircuit2_00772e44 + uVar3);
    }
  }
  FUN_004320d2();
  return 0;
}

