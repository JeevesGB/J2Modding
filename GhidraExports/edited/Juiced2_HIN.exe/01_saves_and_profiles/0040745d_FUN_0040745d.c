// FUN_0040745d at 0040745d

void FUN_0040745d(int param_1)

{
  int *piVar1;
  int iVar2;
  void *this;
  void *this_00;
  undefined4 uVar3;
  char *pcVar4;
  int local_8;
  
  DAT_007a0d6c = 0;
  FUN_0056fb10();
  if (((DAT_00799094 == 0) || (DAT_0079908c == 0)) && (DAT_00799098 == 0)) {
    FUN_004c201b();
  }
  if (DAT_007a09e8 != 0) {
    if (*(int *)(DAT_007a08e8 + 0x50) != 0) {
      FUN_004c2373(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8));
    }
    piVar1 = FUN_00589fe0(&local_8);
    (**(code **)(*(int *)*piVar1 + 0x44))();
    if (local_8 != 0) {
      FUN_0056f0d0();
    }
  }
  FUN_004c9929();
  if (*(int *)(DAT_007a08e8 + 0x58) == 0) {
    FUN_0040675c(this,param_1);
    FUN_00406d66(param_1);
    FUN_00406ec7(this_00,param_1);
    FUN_004072cd();
  }
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar2 == 0) {
    iVar2 = FUN_00408cd6();
    if (iVar2 != 0) {
      iVar2 = FUN_0040119c();
      if (iVar2 != 0) {
        FUN_00408cd6();
        iVar2 = FUN_0040119c();
        __stricmp((char *)(iVar2 + 8),"BlackBG");
        FUN_00408cd6();
        iVar2 = FUN_0040119c();
        iVar2 = __stricmp((char *)(iVar2 + 8),"BlackBG");
        if (iVar2 == 0) {
          pcVar4 = "";
          uVar3 = 7;
          iVar2 = FUN_00408cd6();
          FUN_00551ae0(iVar2,uVar3,pcVar4);
          iVar2 = FUN_00408cd6();
          *(undefined4 *)(*(int *)(iVar2 + 0xa0) + 0xc0) = 0;
        }
      }
    }
  }
  return;
}

