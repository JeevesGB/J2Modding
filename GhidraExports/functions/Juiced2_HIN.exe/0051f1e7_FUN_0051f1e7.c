// FUN_0051f1e7 at 0051f1e7

void FUN_0051f1e7(void)

{
  int iVar1;
  int *piVar2;
  void *this;
  void *extraout_ECX;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
    iVar1 = *(int *)((int)DAT_007992a4 + 4);
    iVar3 = 0;
    if (0 < iVar1) {
      piVar4 = (int *)((int)DAT_007992a4 + 0x34);
      this = DAT_007992a4;
      do {
        piVar2 = (int *)FUN_004f6235(this,0);
        if ((piVar4 + -0xb != piVar2) && (*(int *)(*(int *)(*piVar4 + 0x270) + 0x110) == 0)) {
          return;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 0x20;
        this = extraout_ECX;
      } while (iVar3 < iVar1);
    }
    FUN_0051e89c();
  }
  return;
}

