// FUN_004cb0cc at 004cb0cc

undefined1 __fastcall FUN_004cb0cc(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *in_EAX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = in_EAX[1] - (int)*in_EAX >> 1;
  if (iVar3 == param_1[1] - (int)*param_1 >> 1) {
    iVar3 = iVar3 * 2;
    pcVar4 = (char *)*in_EAX;
    pcVar5 = (char *)*param_1;
    do {
      if (iVar3 == 0) {
        return 1;
      }
      iVar3 = iVar3 + -1;
      cVar2 = *pcVar5;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 == cVar2);
  }
  return 0;
}

