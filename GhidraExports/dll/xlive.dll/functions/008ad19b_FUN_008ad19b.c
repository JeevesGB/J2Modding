// FUN_008ad19b at 008ad19b

void __fastcall FUN_008ad19b(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  do {
    iVar3 = FUN_008c398c(iVar3);
    if (*(int *)(param_1 + 100) == 0) break;
    iVar1 = FUN_0093e68b(iVar3);
    iVar2 = FUN_0094552b(L"CContentInfoScene");
  } while (iVar1 == iVar2);
  if (iVar3 == 0) {
    FUN_009c9fb2(0);
    iVar3 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined4 *)(iVar3 + 0x60) = 0;
  }
  else {
    FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar3,0xfd);
  }
  return;
}

