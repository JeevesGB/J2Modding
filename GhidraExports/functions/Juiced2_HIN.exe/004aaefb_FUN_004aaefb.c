// FUN_004aaefb at 004aaefb

void FUN_004aaefb(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  int *unaff_ESI;
  int unaff_EDI;
  int local_8;
  
  param_1[1] = *param_1;
  if (param_2 != 0) {
    FUN_0042a6cb(&param_2);
  }
  param_2 = 0;
  if (*(int *)(unaff_EDI + 0x6c) - *(int *)(unaff_EDI + 0x68) >> 2 != 0) {
    do {
      local_8 = *(int *)(*(int *)(unaff_EDI + 0x68) + param_2 * 4);
      uVar2 = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
        do {
          bVar1 = FUN_004f3e8f(local_8);
          if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_004aaf6d;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
      }
      FUN_0042a6cb(&local_8);
LAB_004aaf6d:
      param_2 = param_2 + 1;
    } while (param_2 < (uint)(*(int *)(unaff_EDI + 0x6c) - *(int *)(unaff_EDI + 0x68) >> 2));
  }
  return;
}

