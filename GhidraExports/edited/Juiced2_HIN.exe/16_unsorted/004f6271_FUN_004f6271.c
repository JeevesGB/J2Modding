// FUN_004f6271 at 004f6271

int FUN_004f6271(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    piVar2 = (int *)(DAT_007992a4 + 0xc);
    do {
      if (*piVar2 == param_1) {
        if (iVar3 == param_2) {
          return iVar1 * 0x80 + 8 + DAT_007992a4;
        }
        iVar3 = iVar3 + 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x20;
    } while (iVar1 < *(int *)(DAT_007992a4 + 4));
  }
  return 0;
}

