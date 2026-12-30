// FUN_006367b0 at 006367b0

void __fastcall FUN_006367b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x15c)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x1d4) + iVar3;
      *(undefined4 *)(iVar1 + 0x50) = 0xbf800000;
      *(undefined4 *)(iVar1 + 0xc0) = 0;
      *(undefined4 *)(iVar1 + 0xbc) = 0;
      *(undefined4 *)(iVar1 + 0xb8) = 0;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar1 + 200) = 0;
      iVar3 = iVar3 + 0xcc;
    } while (iVar2 < *(int *)(param_1 + 0x15c));
  }
  return;
}

