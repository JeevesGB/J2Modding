// FUN_00585fa0 at 00585fa0

void FUN_00585fa0(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_007adbd4;
  DAT_007adbd4 = DAT_007adbd4 + 1;
  if ((uint)*(ushort *)(DAT_007adbd0 + uVar2 * 2) * 0x170 + DAT_007adbc8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0058c420();
  }
  FUN_0058c5f0(iVar1,param_1,param_2);
  *(undefined4 *)(iVar1 + 8) = param_3;
  FUN_0066ce10();
  return;
}

