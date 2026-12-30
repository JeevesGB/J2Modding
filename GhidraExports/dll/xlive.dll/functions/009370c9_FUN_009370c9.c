// FUN_009370c9 at 009370c9

int FUN_009370c9(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -0x7ff8ffa9;
  if (param_1 != 0) {
    iVar1 = FUN_0093eb31(param_1,DAT_00ab613c);
    if (iVar1 != 0) {
      iVar2 = FUN_0093e5b3(iVar1,&param_1);
      if (-1 < iVar2) {
        FUN_00936fe0();
      }
    }
  }
  return iVar2;
}

