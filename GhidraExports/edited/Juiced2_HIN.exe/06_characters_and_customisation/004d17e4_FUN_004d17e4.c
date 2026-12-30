// FUN_004d17e4 at 004d17e4

bool FUN_004d17e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d1876();
  FUN_00674870();
  FUN_004d1876();
  iVar1 = FUN_004d0353();
  pcVar2 = (char *)FUN_00674800(iVar1);
  if (pcVar2 == (char *)0x0) {
    FUN_004320d2();
  }
  else {
    FUN_0042a3f5(param_2,pcVar2);
  }
  return pcVar2 != (char *)0x0;
}

