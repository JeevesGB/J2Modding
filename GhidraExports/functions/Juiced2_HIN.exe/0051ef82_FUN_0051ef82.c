// FUN_0051ef82 at 0051ef82

void FUN_0051ef82(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_007992a8;
  iVar1 = *(int *)(DAT_007992a8 + 0x136c) * 0x264 + DAT_007992a8;
  if (*(int *)(iVar1 + 0x18c) != 0) {
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    if ((((int)*(char *)(iVar1 + 400) == *(int *)(iVar2 + 4)) && (*(int *)(iVar1 + 0x1b0) != 0)) &&
       (iVar3 = *(int *)(iVar3 + 0x136c) * 0x264 + iVar3,
       (float)*(int *)(param_2 + 8) <= *(float *)(iVar3 + 0x1c4) - *(float *)(iVar3 + 0x1a0))) {
      FUN_0051e89c();
    }
  }
  return;
}

