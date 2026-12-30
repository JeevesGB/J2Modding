// FUN_0050267a at 0050267a

int FUN_0050267a(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0096e3d6();
  if (uVar1 < 0x12) {
    iVar2 = FUN_0093ec49(*(undefined4 *)(&DAT_00402f18 + uVar1 * 4),1);
    if (-1 < iVar2) {
      FUN_0054347d();
      iVar2 = FUN_00502084();
      return iVar2;
    }
  }
  else {
    iVar2 = -0x7fffbffb;
  }
  return iVar2;
}

