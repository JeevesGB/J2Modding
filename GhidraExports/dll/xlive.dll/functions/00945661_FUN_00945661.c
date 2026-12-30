// FUN_00945661 at 00945661

void __fastcall FUN_00945661(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
      FUN_0093f5db(1);
    }
    *(undefined4 *)(param_1 + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1b);
  return;
}

