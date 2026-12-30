// FUN_009c7929 at 009c7929

int __fastcall FUN_009c7929(int param_1)

{
  int iVar1;
  
  FUN_009c778e(1);
  FUN_009c778e(0);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xc0);
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_00942c3e(*(int *)(param_1 + 0xbc),1);
  }
  iVar1 = FUN_009c3acd(param_1 + 200);
  if ((-1 < iVar1) || (iVar1 == -0x7ffffff6)) {
    iVar1 = 0;
  }
  return iVar1;
}

