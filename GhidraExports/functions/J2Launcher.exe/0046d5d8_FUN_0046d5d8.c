// FUN_0046d5d8 at 0046d5d8

int FUN_0046d5d8(char *param_1,char *param_2)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  char *_Str2;
  int iVar4;
  int *piVar5;
  
  psVar1 = (short *)(*DAT_00cc74e6)(0);
  if ((((psVar1 != (short *)0x0) && (*psVar1 == 0x5a4d)) &&
      (piVar2 = (int *)(*(int *)(psVar1 + 0x1e) + (int)psVar1), *piVar2 == 0x4550)) &&
     ((((short)piVar2[1] == 0x14c && ((short)piVar2[6] == 0x10b)) && (piVar2[0x20] != 0)))) {
    for (piVar2 = (int *)(piVar2[0x20] + (int)psVar1);
        ((*piVar2 != 0 || (piVar2[3] != 0)) || (piVar2[4] != 0)); piVar2 = piVar2 + 5) {
      if ((piVar2[3] != 0) &&
         (((*piVar2 != 0 || (piVar2[4] != 0)) &&
          (iVar3 = __stricmp(param_1,(char *)(piVar2[3] + (int)psVar1)), iVar3 == 0)))) {
        iVar3 = *piVar2;
        if (iVar3 == 0) {
          iVar3 = piVar2[4];
        }
        piVar5 = (int *)(iVar3 + (int)psVar1);
        iVar3 = piVar2[4] + (int)psVar1;
        while( true ) {
          iVar4 = *piVar5;
          if (iVar4 == 0) break;
          if (((-1 < iVar4) && (_Str2 = (char *)((int)psVar1 + iVar4 + 2), _Str2 != (char *)0x0)) &&
             (iVar4 = __stricmp(param_2,_Str2), iVar4 == 0)) {
            return iVar3;
          }
          piVar5 = piVar5 + 1;
          iVar3 = iVar3 + 4;
        }
      }
    }
  }
  return 0;
}

