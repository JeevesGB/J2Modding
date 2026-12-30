// FUN_00778462 at 00778462

byte FUN_00778462(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_005da430(param_1,0x3a);
  if (iVar1 != 0) {
    iVar1 = FUN_0077838c(param_1);
    return -(iVar1 != 0) & 0x10;
  }
  iVar1 = FUN_00778049(param_1);
  return -(iVar1 != 0) & 4;
}

