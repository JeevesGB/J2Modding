// FUN_0090c298 at 0090c298

int __fastcall FUN_0090c298(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0090b9ab(1);
  if ((uVar1 & 1) != 0) {
    if (*(int *)(param_1 + 0x174) == 0) {
      iVar3 = FUN_00543191(0x60);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00879ad7();
      }
      *(int *)(param_1 + 0x174) = iVar3;
      if (iVar3 == 0) {
        return -0x7ff8fff2;
      }
    }
    else {
      FUN_009c3b38(*(int *)(param_1 + 0x174));
    }
    uVar2 = FUN_0090b9ab(6);
    iVar3 = FUN_009c42c1(uVar2);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_009c3acd(*(undefined4 *)(param_1 + 0x174));
    if ((iVar3 < 0) && (iVar3 != -0x7ffffff6)) {
      return iVar3;
    }
  }
  return 0;
}

