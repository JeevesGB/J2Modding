// FUN_008b69ad at 008b69ad

undefined4 FUN_008b69ad(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008a2dea(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
  }
  return uVar2;
}

