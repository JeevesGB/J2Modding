// FUN_008a1f12 at 008a1f12

void __fastcall FUN_008a1f12(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xc) + iVar2 + 0x18) == 1) {
        FUN_008a1dd2();
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}

