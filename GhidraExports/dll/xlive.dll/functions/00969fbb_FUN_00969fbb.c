// FUN_00969fbb at 00969fbb

void FUN_00969fbb(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (0 < param_2) {
      piVar2 = (int *)(param_1 + 0x18);
      do {
        iVar3 = 0;
        if ((*piVar2 != 0) && (iVar1 = param_3, 0 < param_3)) {
          do {
            FUN_0093d24e(*piVar2 + iVar3);
            iVar3 = iVar3 + 0x14;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        piVar2 = piVar2 + 7;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    FUN_00936e40(param_1);
  }
  return;
}

