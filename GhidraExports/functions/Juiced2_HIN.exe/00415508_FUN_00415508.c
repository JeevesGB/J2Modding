// FUN_00415508 at 00415508

void FUN_00415508(void)

{
  void *in_EAX;
  int iVar1;
  undefined4 extraout_ECX;
  int unaff_ESI;
  char *pcVar2;
  
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    pcVar2 = "DriftChaseCam_1";
  }
  else {
    pcVar2 = "CircuitChaseCam_1";
  }
  iVar1 = FUN_004153c2(pcVar2);
  FUN_00415134(in_EAX,unaff_ESI);
  FUN_0041511b(in_EAX,*(int *)(*(int *)(*(int *)(unaff_ESI + 0x274) + 0x10) + 8) * 0x78 + 4 +
                      DAT_007992b8);
  FUN_00415323(extraout_ECX,0,iVar1,0);
  if (*(int *)(unaff_ESI + 0x27c) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x27c) + 0x30))(1);
  }
  return;
}

