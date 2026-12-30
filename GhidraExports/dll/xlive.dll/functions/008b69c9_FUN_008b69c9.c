// FUN_008b69c9 at 008b69c9

undefined8 FUN_008b69c9(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  iVar1 = FUN_008a2dea(param_1);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x70), iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
    uVar3 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return CONCAT44(uVar3,uVar2);
}

