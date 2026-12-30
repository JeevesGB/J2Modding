// FUN_0051ea55 at 0051ea55

void FUN_0051ea55(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_007992b4;
  iVar4 = DAT_007992a8;
  if (((*(int *)(DAT_007992a8 + 0x14) == 1) &&
      (((*(int *)(param_2 + 0x14) == 1 || (*(int *)(param_2 + 0x14) == 3)) &&
       (*(int *)(DAT_007992a8 + 0x136c) == *(int *)(DAT_007992a8 + 0x1370) + -1)))) &&
     (iVar2 = FUN_004f7790(DAT_007992b4), *(char *)(iVar5 + 0x18) == iVar2)) {
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    iVar2 = FUN_004f6d2f(iVar2);
    if (iVar2 == 0) {
      FUN_0051e89c();
      iVar4 = DAT_007992a8;
      iVar5 = DAT_007992b4;
    }
  }
  if ((*(int *)(iVar4 + 0x14) == 2) &&
     ((*(int *)(param_2 + 0x14) == 2 || (*(int *)(param_2 + 0x14) == 3)))) {
    iVar2 = *(int *)(iVar4 + 0x136c);
    if (iVar2 != *(int *)(iVar4 + 0x1370) + -1) {
      return;
    }
    if ((*(int *)(iVar4 + 0x18) == 0xc) || (*(int *)(iVar4 + 0x18) != 10)) {
      iVar3 = FUN_004f7790(iVar5);
      if ((*(char *)(iVar5 + 0x18) != iVar3) ||
         (iVar2 = iVar2 * 0x264 + iVar4, *(int *)(iVar2 + 0x18c) == 0)) goto LAB_0051eb7a;
    }
    else {
      iVar2 = iVar2 * 0x264 + iVar4;
      if (*(int *)(iVar2 + 0x18c) == 0) {
        return;
      }
      if (*(int *)(iVar2 + 0x1ac) == 0) {
        return;
      }
    }
    iVar3 = FUN_004f6235(DAT_007992a4,0);
    if ((int)*(char *)(iVar2 + 400) == *(int *)(iVar3 + 4)) {
      FUN_0051e89c();
      iVar4 = DAT_007992a8;
      iVar5 = DAT_007992b4;
    }
  }
LAB_0051eb7a:
  if ((*(int *)(iVar4 + 0x14) == 0) &&
     (((*(int *)(param_2 + 0x14) == 0 || (*(int *)(param_2 + 0x14) == 3)) &&
      (iVar2 = *(int *)(iVar4 + 0x136c) * 0x264 + iVar4, *(int *)(iVar2 + 0x18c) != 0)))) {
    if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
      fVar1 = *(float *)(param_1 + 0x1a8);
      if (fVar1 < 2.5) {
        *(float *)(param_1 + 0x1a8) = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + fVar1;
        return;
      }
    }
    iVar4 = *(int *)(iVar4 + 0x18);
    if ((iVar4 == 8) || (iVar4 == 9)) {
      if (*(int *)(iVar2 + 0x1a4) < (int)*(float *)(iVar5 + 0xc)) {
        return;
      }
    }
    else {
      if (iVar4 == 0xc) {
        iVar4 = FUN_004f7790(iVar5);
        if (*(char *)(iVar5 + 0x18) != iVar4) {
          return;
        }
      }
      else if (iVar4 == 10) {
        if (*(int *)(DAT_007992b0 + 0x2c) < 2) {
          return;
        }
        if (*(int *)(iVar2 + 0x1ac) == 0) {
          return;
        }
      }
      iVar4 = FUN_004f6235(DAT_007992a4,0);
      if ((int)*(char *)(iVar2 + 400) != *(int *)(iVar4 + 4)) {
        return;
      }
    }
    FUN_0051e89c();
  }
  return;
}

