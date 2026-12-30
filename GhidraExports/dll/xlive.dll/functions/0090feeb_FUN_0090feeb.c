// FUN_0090feeb at 0090feeb

int __fastcall FUN_0090feeb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (iVar1 == 0) {
    iVar1 = FUN_00543191(0xc7c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0090fe67();
    }
    *(int *)(param_1 + 0x1bc) = iVar1;
    if (iVar1 == 0) {
      return -0x7ff8fff2;
    }
  }
  else {
    FUN_0090ba1e(iVar1);
    FUN_009c3b38(iVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1bc) + 0x2c) = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x1bc);
  FUN_0090ba1e(uVar2);
  iVar1 = FUN_009c3acd(uVar2);
  if ((-1 < iVar1) || (iVar1 == -0x7ffffff6)) {
    iVar1 = 0;
  }
  return iVar1;
}

