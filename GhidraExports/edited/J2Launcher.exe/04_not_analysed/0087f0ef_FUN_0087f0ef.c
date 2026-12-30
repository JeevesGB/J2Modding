// FUN_0087f0ef at 0087f0ef

undefined4 FUN_0087f0ef(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_8;
  
  if (PTR_DAT_00ace148 == (undefined *)0x0) {
    pvVar1 = operator_new(0xc);
    if (pvVar1 == (void *)0x0) {
      PTR_DAT_00ace148 = (undefined *)0x0;
    }
    else {
      PTR_DAT_00ace148 = (undefined *)FUN_0087f0e3();
    }
    if (PTR_DAT_00ace148 == (undefined *)0x0) {
      return 0;
    }
  }
  local_8 = param_1;
  puVar2 = (undefined4 *)FUN_0087f08d(&local_8);
  *puVar2 = param_2;
  iVar3 = FUN_0087f08d(&local_8);
  *(undefined4 *)(iVar3 + 4) = 0;
  return 1;
}

