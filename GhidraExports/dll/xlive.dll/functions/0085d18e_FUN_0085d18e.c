// FUN_0085d18e at 0085d18e

int FUN_0085d18e(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return -0x7faffffc;
  }
  if (param_2 < 8) {
    return -0x7faffffc;
  }
  uVar1 = FUN_0085d05c();
  iVar2 = FUN_0085b6aa(uVar1,param_3);
  if (-1 < iVar2) {
    iVar2 = FUN_0085d13e(param_1 + 8,param_2 - 8,*(undefined4 *)(param_3 + 4));
  }
  return iVar2;
}

