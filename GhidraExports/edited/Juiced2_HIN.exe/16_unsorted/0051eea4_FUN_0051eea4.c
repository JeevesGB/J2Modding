// FUN_0051eea4 at 0051eea4

void FUN_0051eea4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_007992a8 + 0x136c) * 0x264 + DAT_007992a8;
  if (*(int *)(iVar1 + 0x18c) != 0) {
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    if ((int)*(char *)(iVar1 + 400) == *(int *)(iVar2 + 4)) {
      FUN_0051e89c();
    }
  }
  return;
}

