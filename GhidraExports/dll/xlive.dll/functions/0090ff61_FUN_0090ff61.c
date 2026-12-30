// FUN_0090ff61 at 0090ff61

int __fastcall FUN_0090ff61(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c4);
  if (iVar1 == 0) {
    iVar1 = FUN_00543191(0x68);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0088c154();
    }
    *(int *)(param_1 + 0x1c4) = iVar1;
    if (iVar1 == 0) {
      return -0x7ff8fff2;
    }
  }
  else {
    FUN_0090ba1e(iVar1);
    FUN_009c3b38(iVar1);
  }
  iVar1 = FUN_009c4130(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c));
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c4);
    FUN_0090ba1e(uVar2);
    iVar1 = FUN_009c3acd(uVar2);
    if ((-1 < iVar1) || (iVar1 == -0x7ffffff6)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

