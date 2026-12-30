// FUN_008c3424 at 008c3424

void __fastcall FUN_008c3424(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_00a7b3a0 + 0x554);
  iVar1 = FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,iVar2);
  if ((-1 < iVar1) && (iVar2 != 0)) {
    iVar2 = FUN_008af695(*(undefined4 *)(param_1 + 4),0);
    if (-1 < iVar2) {
      FUN_009531f1(*(undefined4 *)(param_1 + 4),0);
    }
  }
  return;
}

