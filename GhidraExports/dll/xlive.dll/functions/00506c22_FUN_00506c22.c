// FUN_00506c22 at 00506c22

undefined4 FUN_00506c22(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  
  local_8 = 1;
  if (*(int *)(param_1 + 0x10) != 2) {
    uVar2 = FUN_00547326(0xfe);
    uVar1 = *(uint *)(param_1 + 0xc);
    iVar4 = 0;
    param_1 = 1;
    local_8 = 0;
    do {
      if (((param_1 & uVar1) != 0) && (iVar3 = FUN_00506ba9(iVar4), iVar3 == 0)) {
        local_8 = 1;
        break;
      }
      param_1 = param_1 << 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 1);
    FUN_00547326(uVar2);
  }
  return local_8;
}

