// FUN_008e7ef4 at 008e7ef4

void __thiscall FUN_008e7ef4(int param_1,ushort param_2,int param_3)

{
  int extraout_ECX;
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_2;
  iVar1 = 0;
  *(ushort *)(param_1 + 0x18) = param_2;
  if (uVar2 != 0) {
    do {
      FUN_008e7e30(iVar1,*(undefined4 *)(param_3 + iVar1 * 8),
                   *(undefined4 *)(param_3 + 4 + iVar1 * 8));
      iVar1 = iVar1 + 1;
      param_1 = extraout_ECX;
    } while (iVar1 < (int)uVar2);
  }
  *(uint *)(param_1 + 0x10) = uVar2 * 8 + 0x1a;
  return;
}

