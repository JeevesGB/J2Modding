// FUN_0045d6a0 at 0045d6a0

void FUN_0045d6a0(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int in_EAX;
  int *piVar4;
  int unaff_EDI;
  ulonglong uVar5;
  
  bVar3 = false;
  iVar1 = *(int *)(unaff_EDI + 100);
  *(int *)(unaff_EDI + 100) = in_EAX;
  if (in_EAX == iVar1) {
    return;
  }
  if (in_EAX != 0) {
    *(undefined4 *)(unaff_EDI + 0x60) = 3;
    *(undefined4 *)(unaff_EDI + 0x6c) = *(undefined4 *)(*(int *)(unaff_EDI + 0x1a8) + 0x10c0);
    *(undefined4 *)(unaff_EDI + 0x70) = 1;
  }
  if (*(int *)(*(int *)(*(int *)(unaff_EDI + 0x274) + 0x10) + 4) == 1) {
    bVar3 = true;
    piVar4 = (int *)FUN_00409b54();
    bVar2 = true;
    if (*piVar4 != 0) goto LAB_0045d6ff;
  }
  bVar2 = false;
LAB_0045d6ff:
  if (bVar3) {
    FUN_00499328();
  }
  if (bVar2) {
    if (*(int *)(unaff_EDI + 100) == 0) {
      piVar4 = (int *)FUN_00409b54();
      uVar5 = FUN_006bc496();
      FUN_005239db(*piVar4,(undefined4 *)0x2,(int)uVar5);
      FUN_00499328();
    }
    else {
      FUN_00523919(2);
    }
  }
  if (2.0 < *(float *)(unaff_EDI + 0x74)) {
    FUN_004f9ff8((int *)*DAT_007992b0,0x26,(int)(float)**(int **)(unaff_EDI + 0x274),0,0);
  }
  *(undefined4 *)(unaff_EDI + 0x74) = 0;
  return;
}

