// FUN_0050b118 at 0050b118

undefined4 FUN_0050b118(void)

{
  int iVar1;
  int *unaff_EDI;
  float10 fVar2;
  char *pcVar3;
  
  iVar1 = unaff_EDI[0x15];
  if (iVar1 == 0) {
    iVar1 = FUN_0056a1a0("PERF_BG",0);
    *unaff_EDI = iVar1;
    iVar1 = FUN_0056a1a0("PERF_RANGE",0);
    unaff_EDI[1] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_PW",0);
    unaff_EDI[2] = iVar1;
    iVar1 = FUN_0056a1a0("P2W_Drive",0);
    unaff_EDI[0x13] = iVar1;
    iVar1 = FUN_0056a1a0("P2W_Class",0);
    unaff_EDI[0x14] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_MIN_RANGE",0);
    unaff_EDI[3] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_MAX_RANGE",0);
    pcVar3 = "PERF_CURPW";
  }
  else if (iVar1 == 1) {
    iVar1 = FUN_0056a1a0("PERF_BG1",0);
    *unaff_EDI = iVar1;
    iVar1 = FUN_0056a1a0("PERF_RANGE1",0);
    unaff_EDI[1] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_PW1",0);
    unaff_EDI[2] = iVar1;
    iVar1 = FUN_0056a1a0("P2W_Drive1",0);
    unaff_EDI[0x13] = iVar1;
    iVar1 = FUN_0056a1a0("P2W_Class1",0);
    unaff_EDI[0x14] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_MIN_RANGE1",0);
    unaff_EDI[3] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_MAX_RANGE1",0);
    pcVar3 = "PERF_CURPW1";
  }
  else {
    if (iVar1 != 2) goto LAB_0050b26d;
    iVar1 = FUN_0056a1a0("PERF_BG2",0);
    *unaff_EDI = iVar1;
    iVar1 = FUN_0056a1a0("PERF_RANGE2",0);
    unaff_EDI[1] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_PW2",0);
    unaff_EDI[2] = iVar1;
    iVar1 = FUN_0056a1a0("P2W_Drive2",0);
    unaff_EDI[0x13] = iVar1;
    iVar1 = FUN_0056a1a0("P2W_Class2",0);
    unaff_EDI[0x14] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_MIN_RANGE2",0);
    unaff_EDI[3] = iVar1;
    iVar1 = FUN_0056a1a0("PERF_MAX_RANGE2",0);
    pcVar3 = "PERF_CURPW2";
  }
  unaff_EDI[4] = iVar1;
  iVar1 = FUN_0056a1a0(pcVar3,0);
  unaff_EDI[5] = iVar1;
LAB_0050b26d:
  if ((int *)*unaff_EDI != (int *)0x0) {
    iVar1 = *(int *)*unaff_EDI;
    if (unaff_EDI[0x16] == 0) {
      fVar2 = (float10)(**(code **)(iVar1 + 0x14))();
      unaff_EDI[6] = (int)(float)fVar2;
      fVar2 = (float10)(**(code **)(*(int *)*unaff_EDI + 0x24))();
    }
    else {
      fVar2 = (float10)(**(code **)(iVar1 + 0x18))();
      unaff_EDI[6] = (int)(float)fVar2;
      fVar2 = (float10)(**(code **)(*(int *)*unaff_EDI + 0x28))();
    }
    unaff_EDI[7] = (int)(float)fVar2;
  }
  unaff_EDI[9] = unaff_EDI[6];
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = unaff_EDI[6];
  unaff_EDI[0xf] = 0;
  return 1;
}

