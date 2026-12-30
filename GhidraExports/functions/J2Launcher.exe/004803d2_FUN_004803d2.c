// FUN_004803d2 at 004803d2

undefined4 FUN_004803d2(int *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  bool bVar5;
  
  ppuVar1 = &PTR_DAT_00ad56d8;
  do {
    iVar2 = 2;
    bVar5 = true;
    ppuVar3 = ppuVar1;
    piVar4 = param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *ppuVar3 == (undefined *)*piVar4;
      ppuVar3 = ppuVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      return 1;
    }
    ppuVar1 = ppuVar1 + 2;
    if (0xad5757 < (int)ppuVar1) {
      return 0;
    }
  } while( true );
}

