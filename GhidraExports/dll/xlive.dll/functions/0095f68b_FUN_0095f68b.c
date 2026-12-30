// FUN_0095f68b at 0095f68b

void __fastcall FUN_0095f68b(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xb0)) {
    do {
      iVar1 = FUN_0095c281(iVar2,*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar2 * 4));
      if (iVar1 < 0) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xb0));
  }
  return;
}

