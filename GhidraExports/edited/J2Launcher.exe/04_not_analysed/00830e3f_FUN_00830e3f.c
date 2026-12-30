// FUN_00830e3f at 00830e3f

int * FUN_00830e3f(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  char *_Str2;
  int *piVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && ((param_4 != 0 || (param_5 == (char *)0x0)))) {
    piVar1 = (int *)FUN_00830dfb(param_1,param_2,param_6);
    while (piVar3 = piVar1, piVar3 != (int *)0x0) {
      if (((*piVar3 == 0) && ((char *)piVar3[6] != (char *)0x0)) &&
         ((param_3 == (char *)0x0 || (iVar2 = _strcmp((char *)piVar3[6],param_3), iVar2 == 0)))) {
        if (param_4 == 0) {
          return piVar3;
        }
        _Str2 = (char *)FUN_00831a48(piVar3,param_4);
        if (_Str2 != (char *)0x0) {
          if (param_5 == (char *)0x0) {
            return piVar3;
          }
          iVar2 = _strcmp(param_5,_Str2);
          if (iVar2 == 0) {
            return piVar3;
          }
        }
      }
      if (param_6 == 1) {
        piVar1 = (int *)piVar3[4];
        if (((int *)piVar3[4] == (int *)0x0) &&
           (piVar1 = (int *)piVar3[1], (int *)piVar3[1] == (int *)0x0)) {
          iVar2 = piVar3[3];
          if ((iVar2 == 0) || (iVar2 == param_2)) {
            piVar1 = (int *)0x0;
          }
          else {
            while (*(int *)(iVar2 + 4) == 0) {
              iVar2 = *(int *)(iVar2 + 0xc);
              if (iVar2 == param_2) {
                return (int *)0x0;
              }
              if (iVar2 == 0) {
                return (int *)0x0;
              }
            }
            piVar1 = *(int **)(iVar2 + 4);
          }
        }
      }
      else {
        piVar1 = (int *)piVar3[1];
      }
    }
  }
  return (int *)0x0;
}

