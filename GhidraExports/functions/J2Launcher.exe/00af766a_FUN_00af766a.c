// FUN_00af766a at 00af766a

undefined4 FUN_00af766a(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0041d243(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00af9e18();
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  return 0;
}

