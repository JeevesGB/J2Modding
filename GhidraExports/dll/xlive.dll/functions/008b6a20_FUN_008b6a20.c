// FUN_008b6a20 at 008b6a20

undefined4 FUN_008b6a20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008a2dea(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 100) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x68) + 0xc);
  }
  return uVar2;
}

