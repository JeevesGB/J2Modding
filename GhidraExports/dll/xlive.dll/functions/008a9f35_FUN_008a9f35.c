// FUN_008a9f35 at 008a9f35

undefined4 FUN_008a9f35(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = FUN_008a9dca(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x7c);
  }
  return uVar2;
}

