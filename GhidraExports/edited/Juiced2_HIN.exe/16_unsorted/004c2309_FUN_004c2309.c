// FUN_004c2309 at 004c2309

undefined4 __fastcall FUN_004c2309(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  if (PTR_s_TokyoCircuit1_00772e38 != (undefined *)0x0) {
    uVar4 = 0;
    do {
      if (0x1a3 < uVar4) break;
      if (*(int *)((int)&DAT_00772e40 + uVar4) == param_2) {
        iVar2 = *(int *)(DAT_007a08e8 + 0x39c);
        iVar3 = FUN_004241df((&PTR_s_TokyoCircuit1_00772e38)[iVar3 * 3]);
        return *(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
      piVar1 = (int *)((int)&PTR_s_TokyoCircuit2_00772e44 + uVar4);
      uVar4 = uVar4 + 0xc;
    } while (*piVar1 != 0);
  }
  FUN_004320d2();
  return **(undefined4 **)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
}

