// FUN_008d1a21 at 008d1a21

int __fastcall FUN_008d1a21(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008d158b();
  if (-1 < iVar1) {
    FUN_009c4b1f(*(undefined4 *)(DAT_00a7b654 + 0x58),
                 (-(uint)(*(int *)(param_1 + 0x1c) != 0) & 0x58540000) - 0x1f82f,
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    uVar2 = FUN_0086b94c(0x27);
    FUN_00883e75(*(undefined4 *)(param_1 + 0x10),uVar2);
    iVar1 = FUN_009c3acd(param_1 + 0xb40);
    if ((iVar1 < 0) && (iVar1 != -0x7ffffff6)) {
      FUN_008d188e();
    }
    iVar1 = 0;
  }
  return iVar1;
}

