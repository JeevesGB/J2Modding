// FUN_007c0d12 at 007c0d12

undefined4 FUN_007c0d12(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = FUN_007703f4(param_2,*param_3);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_007bcbf1(param_1,param_2,*param_3);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    if (9 < uVar2) {
      return 0;
    }
  }
  if (9 < uVar2) {
    return 0;
  }
  return 1;
}

