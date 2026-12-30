// FUN_0099e788 at 0099e788

undefined1 __thiscall FUN_0099e788(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    do {
      iVar1 = *(int *)(param_2 + uVar3 * 4);
      if (*(int *)(iVar2 + 8 + iVar4) != iVar1) {
        return 0;
      }
      iVar1 = FUN_009a0fff(iVar1,0);
      iVar2 = *(int *)(param_1 + 0x10);
      if (*(uint *)(iVar4 + 4 + iVar2) != (uint)*(ushort *)(iVar1 + 6)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x20;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  return 1;
}

