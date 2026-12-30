// FUN_00771320 at 00771320

int * FUN_00771320(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if ((*param_2 & 0x300) == 0) {
    return param_2;
  }
  iVar1 = (*(code *)param_2[4])();
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 4) + *param_1);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = *(int **)(iVar1 + 0x18);
  }
  else {
    if ((*param_2 & 0x100) == 0) {
      iVar4 = FUN_0077088d(*puVar2);
    }
    else {
      iVar4 = FUN_0076c1d1();
    }
    piVar3 = *(int **)(iVar1 + 0xc);
    iVar5 = 0;
    if (0 < *(int *)(iVar1 + 0x10)) {
      do {
        if (*piVar3 == iVar4) {
          return piVar3 + 1;
        }
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 6;
      } while (iVar5 < *(int *)(iVar1 + 0x10));
    }
    piVar3 = *(int **)(iVar1 + 0x14);
  }
  if (piVar3 == (int *)0x0) {
    if (param_3 != 0) {
      FUN_00762a94(0xd,0x6e,0xa4,s___crypto_asn1_tasn_utl_c_00c84b7c,0x115);
    }
    piVar3 = (int *)0x0;
  }
  return piVar3;
}

