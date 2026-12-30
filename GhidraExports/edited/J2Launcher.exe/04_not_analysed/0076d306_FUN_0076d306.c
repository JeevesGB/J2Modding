// FUN_0076d306 at 0076d306

int FUN_0076d306(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0076d0c4(param_1[1]);
  if (iVar1 != 0) {
    iVar2 = FUN_0076cff8(iVar1,param_1[2],*param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = param_1[3];
      return iVar1;
    }
    FUN_0076d10c(iVar1);
  }
  return 0;
}

