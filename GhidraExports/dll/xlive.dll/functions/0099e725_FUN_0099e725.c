// FUN_0099e725 at 0099e725

undefined1 __thiscall FUN_0099e725(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar1 = *(int *)(param_2 + uVar2 * 4);
      if (*(int *)(*(int *)(param_1 + 0xc) + 8 + iVar3) != iVar1) {
        return 0;
      }
      iVar1 = FUN_009a115c(iVar1,0);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 0xc)) = *(undefined4 *)(iVar1 + 8);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc + iVar3) = *(undefined4 *)(iVar1 + 0xc);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  return 1;
}

