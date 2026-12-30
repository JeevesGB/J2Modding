// FUN_0040c2df at 0040c2df

void FUN_0040c2df(void)

{
  int iVar1;
  
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    iVar1 = FUN_00408cd6();
    if (iVar1 != 0) {
      FUN_00551ae0(iVar1,1,"demo_outro");
      return;
    }
  }
  else {
    FUN_004f7940();
    iVar1 = FUN_00408cd6();
    if (iVar1 != 0) {
      FUN_00551ae0(iVar1,1,"closedown");
    }
    *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x410) + 8) = 1;
  }
  return;
}

