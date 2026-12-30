// FUN_005459b5 at 005459b5

int FUN_005459b5(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_005455c0();
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if ((uVar1 & 0x100000) == 0) {
    if ((uVar1 & 0x200000) == 0) {
      if ((uVar1 & 0x400000) == 0) goto LAB_00545a0f;
      uVar4 = 10;
    }
    else {
      uVar4 = 0xb;
    }
  }
  else {
    uVar4 = 0xc;
  }
  iVar3 = FUN_008c9297(uVar4);
  if (iVar3 != 0) {
    FUN_0044fc25();
  }
LAB_00545a0f:
  FUN_008c9297(9);
  FUN_0044fc25();
  return iVar2;
}

