// FUN_00437068 at 00437068

void FUN_00437068(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x6c))();
  uVar3 = 0;
  while( true ) {
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),iVar1);
    FUN_0056e6a0();
    FUN_0056ecf0(3.4028235e+38);
    uVar4 = uVar3 + 1;
    if ((((2 < uVar3) && (DAT_007a0f68 < 1)) && (DAT_007a0ba0 < 1)) &&
       ((piVar2 = FUN_0056e6a0(), *(int *)(*piVar2 + 0x100030) == 0 &&
        (piVar2 = FUN_0056e550(), *(int *)(*piVar2 + 0x100030) == 0)))) break;
    uVar3 = uVar4;
    if (4999999 < uVar4) {
      return;
    }
  }
  return;
}

