// FUN_0051ec61 at 0051ec61

void FUN_0051ec61(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1;
  iVar5 = DAT_007992a8;
  iVar1 = *(int *)(param_1 + 8);
  if ((*(int *)(DAT_007992a8 + 0x14) == 1) &&
     ((((*(int *)(param_1 + 0x14) == 1 || (*(int *)(param_1 + 0x14) == 3)) &&
       (*(int *)(DAT_007992a8 + 0x136c) == *(int *)(DAT_007992a8 + 0x1370) + -1)) &&
      (iVar2 = FUN_004f7790(DAT_007992b4), *(char *)(DAT_007992b4 + 0x18) == iVar2)))) {
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    iVar2 = FUN_004f6d2f(iVar2);
    if (iVar2 <= iVar1) {
      FUN_0051e89c();
      iVar5 = DAT_007992a8;
    }
  }
  iVar2 = DAT_007992b4;
  if ((((*(int *)(iVar5 + 0x14) == 2) &&
       ((*(int *)(param_1 + 0x14) == 2 || (*(int *)(param_1 + 0x14) == 3)))) &&
      (*(int *)(iVar5 + 0x136c) == *(int *)(iVar5 + 0x1370) + -1)) &&
     ((iVar3 = FUN_004f7790(DAT_007992b4), *(char *)(iVar2 + 0x18) == iVar3 &&
      (param_1 = 0, -1 < iVar1)))) {
    do {
      iVar2 = *(int *)(iVar5 + 0x136c) * 0x11 + param_1;
      if ((*(int *)((iVar2 + 0xb) * 0x24 + iVar5) != 0) &&
         (iVar3 = FUN_004f6235(DAT_007992a4,0),
         (int)*(char *)(iVar2 * 0x24 + 400 + iVar5) == *(int *)(iVar3 + 4))) {
        FUN_0051e89c();
        iVar5 = DAT_007992a8;
      }
      param_1 = param_1 + 1;
    } while (param_1 <= iVar1);
  }
  iVar2 = DAT_007992b4;
  if ((*(int *)(iVar5 + 0x14) == 0) &&
     ((*(int *)(iVar4 + 0x14) == 0 || (*(int *)(iVar4 + 0x14) == 3)))) {
    if ((*(int *)(iVar5 + 0x18) == 0xc) &&
       (iVar4 = FUN_004f7790(DAT_007992b4), *(char *)(iVar2 + 0x18) != iVar4)) {
      return;
    }
    if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (2.5 <= *(float *)(in_EAX + 0x1ac))) {
      param_1 = 0;
      if (-1 < iVar1) {
        do {
          iVar4 = *(int *)(iVar5 + 0x136c) * 0x11 + param_1;
          if ((*(int *)((iVar4 + 0xb) * 0x24 + iVar5) != 0) &&
             (iVar2 = FUN_004f6235(DAT_007992a4,0),
             (int)*(char *)(iVar4 * 0x24 + 400 + iVar5) == *(int *)(iVar2 + 4))) {
            FUN_0051e89c();
            iVar5 = DAT_007992a8;
          }
          param_1 = param_1 + 1;
        } while (param_1 <= iVar1);
      }
    }
    else if (*(int *)(*(int *)(iVar5 + 0x136c) * 0x264 + 0x18c + iVar5) != 0) {
      *(float *)(in_EAX + 0x1ac) =
           *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(in_EAX + 0x1ac);
    }
  }
  return;
}

