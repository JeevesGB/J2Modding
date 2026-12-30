// FUN_005475e7 at 005475e7

uint FUN_005475e7(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00547074();
  if (iVar1 == 0) {
    iVar1 = FUN_00547355();
    uVar2 = -(uint)(iVar1 != 0) & 0x10000000;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x1c) = param_1;
    FUN_00544262();
  }
  return uVar2;
}

