// FUN_0099f0d0 at 0099f0d0

int __fastcall FUN_0099f0d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  iVar1 = 0;
  if (iVar2 != 0) {
    param_1 = (undefined4 *)*param_1;
    do {
      iVar1 = iVar1 + (uint)*(ushort *)*param_1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}

