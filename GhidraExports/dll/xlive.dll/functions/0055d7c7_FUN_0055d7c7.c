// FUN_0055d7c7 at 0055d7c7

undefined4 FUN_0055d7c7(short *param_1,longlong *param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  longlong lVar4;
  undefined1 local_14 [8];
  longlong local_c;
  
  lVar4 = 0;
  local_c = 0;
  if (param_3 == 0) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    param_3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
    local_c = 0;
    if (param_3 == 0) goto LAB_0055d82e;
  }
  do {
    param_3 = param_3 + -1;
    iVar3 = FUN_0055d715(*param_1,local_14);
    param_1 = param_1 + 1;
    if (iVar3 == 0) {
      return 0;
    }
    lVar4 = __allshl();
    lVar4 = lVar4 + local_c;
    local_c = lVar4;
  } while (param_3 != 0);
LAB_0055d82e:
  *param_2 = lVar4;
  return 1;
}

