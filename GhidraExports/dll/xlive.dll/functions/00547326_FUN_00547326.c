// FUN_00547326 at 00547326

undefined4 FUN_00547326(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00547074();
  if (iVar1 == 0) {
    FUN_00500492();
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    FUN_00544262();
  }
  return uVar2;
}

