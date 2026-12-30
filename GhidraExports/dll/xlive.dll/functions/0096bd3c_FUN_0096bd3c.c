// FUN_0096bd3c at 0096bd3c

int __fastcall FUN_0096bd3c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = (int *)param_1[1];
  iVar3 = 0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[3], *piVar1 == 0x46464952)) {
    iVar3 = iVar3 + 4;
  }
  while( true ) {
    iVar2 = FUN_00967cc9(param_1[2],1,iVar3);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00967c76(param_1[2],&local_10,8,&local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (local_8 == 0) {
      return -0x7fffbffb;
    }
    if (*param_1 == local_10) break;
    iVar3 = iVar3 + 8 + local_c;
  }
  param_1[4] = local_c;
  param_1[3] = iVar3 + 8;
  return 0;
}

