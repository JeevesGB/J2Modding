// FUN_006346e0 at 006346e0

void __fastcall FUN_006346e0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x15c) != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(*(int *)(iVar1 + 0x1d4) + 0x50 + iVar3) = 0xbf800000;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x9c;
    } while (uVar2 < *(uint *)(iVar1 + 0x15c));
    *(undefined4 *)(iVar1 + 0x1a0) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x1a0) = 0;
  return;
}

