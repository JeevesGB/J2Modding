// FUN_006a2d60 at 006a2d60

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_006a2d60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  BOOL BVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_10;
  int local_c [2];
  
  switch(*(undefined4 *)(param_1 + 0x54)) {
  case 1:
    iVar5 = **(int **)(param_1 + 0x70);
    *(int *)(param_1 + 0x74) = iVar5;
    if (iVar5 != 0x800) {
      puVar2 = (undefined4 *)FUN_006a2720(iVar5);
      puVar6 = *(undefined4 **)(param_1 + 0x70);
      puVar7 = puVar2;
      for (iVar5 = 0x200; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0056e3b0(*(int *)(param_1 + 0x70));
      *(undefined4 **)(param_1 + 0x70) = puVar2;
      FUN_0063a130(*(int *)(param_1 + 0x80),puVar2 + 0x200,*(int *)(param_1 + 0x74) + -0x800);
    }
    *(undefined4 *)(param_1 + 0x54) = 2;
    FUN_00694c90(local_c);
    FUN_006a39e0();
    FUN_00639880();
    FUN_00639b10();
    FUN_0059f710();
    if (local_c[0] != 0) {
      FUN_0056f130();
      return;
    }
    break;
  case 2:
    BVar3 = TryEnterCriticalSection(DAT_007b372c);
    if (BVar3 != 0) {
      iVar5 = *(int *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x54) = 3;
      iVar1 = *(int *)(iVar5 + 4);
      *(int *)(param_1 + 0x7c) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      else {
        uVar4 = FUN_006a2720(iVar1);
        *(undefined4 *)(param_1 + 0x78) = uVar4;
        FUN_0063a130(*(int *)(param_1 + 0x80),uVar4,*(undefined4 *)(param_1 + 0x7c));
      }
      if ((*(int *)(param_1 + 0x60) != 0) ||
         (iVar5 = *(int *)(iVar5 + 8), *(int *)(param_1 + 0x60) = iVar5, iVar5 != 0)) {
        if (*(int *)(param_1 + 0x58) == 0) {
          FUN_006a4b30();
        }
        FUN_0063a170(*(int *)(param_1 + 0x80),param_1 + 0x58,*(undefined4 *)(param_1 + 0x60));
      }
      FUN_00694c90(&local_10);
      FUN_006a39e0();
      FUN_00639880();
      FUN_00639b10();
      FUN_0059f710();
      FUN_006a39c0();
      return;
    }
    break;
  case 3:
    FUN_006a2b60(param_1);
    *(undefined4 *)(param_1 + 0x54) = 4;
    FUN_00694c90(&local_10);
    FUN_006a39e0();
    FUN_00639880();
    FUN_00639b10();
    FUN_0059f710();
    if (local_10 != 0) {
      FUN_0056f130();
      return;
    }
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x54) = 5;
  }
  return;
}

