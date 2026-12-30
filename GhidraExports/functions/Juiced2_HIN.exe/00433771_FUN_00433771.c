// FUN_00433771 at 00433771

undefined4 FUN_00433771(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((*(int *)(DAT_007a08e8 + 0x3ac) == 0) &&
     (iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))(), iVar1 != 0)) {
    return 1;
  }
  iVar1 = FUN_00550d20();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00571ed0();
    iVar1 = FUN_0056e300(0x50,0x10,0,0,puVar2);
    if (iVar1 != 0) {
      iVar3 = FUN_00436da2("load");
    }
    if ((*(uint *)(iVar3 + 4) & 0x40000000) != 0) {
      FUN_0056f0d0();
    }
    FUN_004085b8();
    FUN_0056f0d0();
  }
  return 1;
}

