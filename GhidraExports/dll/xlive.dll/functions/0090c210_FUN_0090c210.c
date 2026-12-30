// FUN_0090c210 at 0090c210

int __fastcall FUN_0090c210(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0090b9ab(1);
  if ((uVar1 & 1) != 0) {
    if (*(int *)(param_1 + 0x170) == 0) {
      iVar2 = FUN_00543191(0x50);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0090beaf();
      }
      *(int *)(param_1 + 0x170) = iVar2;
      if (iVar2 == 0) {
        return -0x7ff8fff2;
      }
    }
    else {
      FUN_009c3b38(*(int *)(param_1 + 0x170));
    }
    iVar2 = FUN_009c3d9f(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_009c3acd(*(undefined4 *)(param_1 + 0x170));
    if ((iVar2 < 0) && (iVar2 != -0x7ffffff6)) {
      return iVar2;
    }
  }
  return 0;
}

