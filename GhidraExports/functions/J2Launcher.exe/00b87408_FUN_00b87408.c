// FUN_00b87408 at 00b87408

undefined4 FUN_00b87408(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00b87748(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00b87488(iVar1);
    uVar2 = *puVar3;
  }
  return uVar2;
}

