// FUN_004f7940 at 004f7940

void FUN_004f7940(void)

{
  bool bVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  this = DAT_007992b4;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    iVar3 = 1;
    do {
      iVar2 = FUN_0048d1c2(iVar3,*(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x38));
      if ((*(int **)(iVar2 + 0x18))[0xc] == 0) {
        FUN_004f6fc5(this,*(int **)(iVar2 + 0x18),0,0);
      }
      bVar1 = iVar3 < *(int *)(DAT_007992a4 + 4);
      iVar3 = iVar3 + 1;
    } while (bVar1);
  }
  return;
}

