// FUN_0094840b at 0094840b

void __fastcall FUN_0094840b(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00936e40(*(undefined4 *)(param_1 + 4));
  FUN_00936e40(*(undefined4 *)(param_1 + 8));
  FUN_00936e40(*(undefined4 *)(param_1 + 0xc));
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x34) + iVar2 * 4);
      if (*piVar1 != 0) {
        FUN_00936e40(*(undefined4 *)(*piVar1 + 4));
        FUN_00936e40(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x38));
  }
  FUN_0094cf75();
  FUN_0094cf75();
  FUN_009374d5();
  FUN_009374d5();
  return;
}

