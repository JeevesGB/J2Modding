// FUN_004d1eda at 004d1eda

void FUN_004d1eda(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined4 *puVar7;
  
  iVar3 = DAT_007992bc;
  iVar2 = DAT_007992b8;
  iVar5 = *(int *)(DAT_007992bc + 0x74) * 0x78 + DAT_007992b8;
  bVar4 = FUN_00673730();
  if ((CONCAT31(extraout_var,bVar4) != 0) && (*(int *)(iVar5 + 0x18) != 0)) {
    uVar6 = 0x29c;
    puVar7 = (undefined4 *)(param_1 + 0x418);
    do {
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
      *(undefined4 *)(uVar6 + *(int *)(*(int *)(iVar3 + 0x74) * 0x78 + 0xc + iVar2)) = uVar1;
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x37c);
    FUN_004d1f59(1);
  }
  return;
}

