// FUN_0099667d at 0099667d

int __thiscall FUN_0099667d(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[2]) {
    do {
      if ((code *)param_1[1] == (code *)0x0) {
        iVar1 = *(int *)(*param_1 + iVar2 * 4) - *param_2;
      }
      else {
        iVar1 = (*(code *)param_1[1])(param_2,*param_1 + iVar2 * 4);
      }
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[2]);
  }
  return -1;
}

