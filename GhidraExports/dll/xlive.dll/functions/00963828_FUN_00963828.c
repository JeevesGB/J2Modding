// FUN_00963828 at 00963828

undefined4 __fastcall FUN_00963828(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x1b] + param_1[0x1d] != 0) {
    iVar1 = FUN_0095324e(*param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_0096378f(param_1[0x1d] + -1 + param_1[0x1b],1);
      return uVar2;
    }
  }
  return 0;
}

