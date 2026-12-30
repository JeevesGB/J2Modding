// FUN_00784623 at 00784623

uint FUN_00784623(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00769a5b(param_1[1]);
  iVar2 = FUN_00769a5b(*param_1);
  return iVar2 << 2 ^ uVar1;
}

