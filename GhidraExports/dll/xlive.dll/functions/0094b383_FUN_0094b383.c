// FUN_0094b383 at 0094b383

int FUN_0094b383(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0093e5b3(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 6) {
      *(int *)(param_2 + 4 + param_1 * 4) = param_3[1];
      iVar1 = param_1 * 4 + 0x14;
      piVar2 = (int *)(param_2 + iVar1);
      if (*piVar2 != 0) {
        FUN_009203df(*piVar2);
        *(undefined4 *)(iVar1 + param_2) = 0;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}

