// FUN_0051adfa at 0051adfa

void FUN_0051adfa(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar5;
  int iVar6;
  
  iVar6 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x418) != 1) {
    return;
  }
  iVar2 = FUN_00516b31(-1);
  iVar3 = FUN_0051b07e(iVar2);
  iVar4 = DAT_007992b4;
  iVar5 = DAT_007992a8;
  if (iVar3 != 0) {
    return;
  }
  if (*(int *)(DAT_007992a8 + 0x136c) != *(int *)(DAT_007992a8 + 0x1370) + -1) {
    return;
  }
  iVar3 = FUN_004f7790(DAT_007992b4);
  if (*(char *)(iVar4 + 0x18) != iVar3) {
    return;
  }
  if (*(int *)(iVar2 + 0x960) != 0) {
    return;
  }
  if (*(int *)(iVar5 + 0x48) == 0) {
    return;
  }
  if (*(int *)(DAT_007992b0 + 0x28) != 0) {
    return;
  }
  if (**(int **)(iVar6 + 0x3d4) != 0) {
    return;
  }
  cVar1 = **(char **)(iVar5 + 0x48);
  iVar6 = *(int *)(iVar5 + 0x18);
  if ((iVar6 == 8) || (iVar6 == 9)) {
    iVar5 = (int)*(float *)(iVar4 + 0xc);
    iVar6 = (*(int *)(*(int *)(*(int *)((int)DAT_007992a4 + 0x34) + 0x278) + 0x7c) <= iVar5) + 3;
    goto LAB_0051af68;
  }
  if (iVar6 == 10) {
    return;
  }
  iVar6 = *(int *)(iVar5 + 0x14);
  if (iVar6 == 0) {
    iVar4 = FUN_004f7741();
    iVar6 = 0;
    iVar5 = extraout_ECX;
    if ((iVar4 == 0) || (iVar6 = 1, iVar4 == 1)) goto LAB_0051af68;
  }
  else {
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        return;
      }
      iVar4 = FUN_004f7741();
      iVar6 = 0;
      iVar5 = extraout_ECX_01;
      if (iVar4 != 0) {
        iVar6 = (-(uint)(iVar4 != 1) & 3) + 1;
      }
      goto LAB_0051af68;
    }
    iVar6 = FUN_004f6235(DAT_007992a4,0);
    iVar4 = FUN_004f6d2f(iVar6);
    iVar6 = 0;
    iVar5 = extraout_ECX_00;
    if (iVar4 == 0) goto LAB_0051af68;
    if (iVar4 == 1) {
      iVar6 = 1;
      goto LAB_0051af68;
    }
  }
  iVar6 = (uint)(iVar4 != 2) * 2 + 2;
LAB_0051af68:
  FUN_0051b00d(iVar5,iVar6,param_1,(int)cVar1);
  return;
}

