// FUN_008c1587 at 008c1587

undefined4 __fastcall FUN_008c1587(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(DAT_00a7b3a0 + 0x554);
  uVar3 = 0;
  FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,uVar1);
  if (uVar1 != 0) {
    if (uVar1 != 0) {
      do {
        iVar2 = FUN_008bd2ac(uVar3);
        if (*(int *)(iVar2 + 0x2b0) != 0) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    FUN_008af695(*(undefined4 *)(param_1 + 4),uVar3);
    FUN_009531f1(*(undefined4 *)(param_1 + 4),uVar3);
  }
  return 0;
}

