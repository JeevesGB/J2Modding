// FUN_008b6a6b at 008b6a6b

undefined4 FUN_008b6a6b(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = FUN_008a2dea(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  }
  return uVar2;
}

