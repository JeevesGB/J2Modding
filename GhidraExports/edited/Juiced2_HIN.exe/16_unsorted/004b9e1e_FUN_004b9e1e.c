// FUN_004b9e1e at 004b9e1e

void FUN_004b9e1e(float *param_1)

{
  int iVar1;
  void *unaff_EDI;
  float local_10;
  float local_c;
  
  if (((int)param_1[1] - (int)*param_1) / 0x4c != 0) {
    iVar1 = *(int *)((int)unaff_EDI + 0x54);
    if ((iVar1 == 3) || (iVar1 == 1)) {
      local_c = *(float *)((int)unaff_EDI + 0x24);
      local_10 = *(float *)((int)unaff_EDI + 0x20) -
                 (float)*(int *)((int)unaff_EDI + 0x30) * *(float *)((int)unaff_EDI + 0x34);
    }
    else {
      if ((iVar1 != 4) && (iVar1 != 2)) {
        return;
      }
      local_10 = *(float *)((int)unaff_EDI + 0x20);
      local_c = *(float *)((int)unaff_EDI + 0x24) -
                (float)*(int *)((int)unaff_EDI + 0x30) * *(float *)((int)unaff_EDI + 0x38);
    }
    FUN_004b9b93(local_10,local_c);
    FUN_004b9c24(local_10,local_c);
    FUN_004b9ef3(unaff_EDI,param_1);
  }
  return;
}

