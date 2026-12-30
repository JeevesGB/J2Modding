// FUN_008af4b5 at 008af4b5

void __fastcall FUN_008af4b5(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  if (iVar2 == 0) {
    do {
      iVar2 = FUN_0093e68b(iVar1);
      iVar3 = FUN_0094552b(L"CPointsConfirmationScene");
      if (iVar2 != iVar3) {
        iVar2 = FUN_0093e68b(iVar1);
        iVar3 = FUN_0094552b(L"CMembershipActionsScene");
        if (iVar2 != iVar3) break;
      }
      iVar1 = FUN_008c398c(iVar1);
    } while( true );
  }
  if (iVar1 == 0) {
    FUN_009c9fb2(0);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
  }
  else {
    FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar1,0xfd);
  }
  return;
}

