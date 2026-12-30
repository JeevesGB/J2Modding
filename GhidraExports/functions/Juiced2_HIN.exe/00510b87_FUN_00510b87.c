// FUN_00510b87 at 00510b87

void FUN_00510b87(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  float in_XMM0_Da;
  float fVar5;
  
  iVar3 = FUN_0056a1a0("Timer_Meter",0);
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0056a230("TIMER_",0);
  }
  else {
    FUN_0056a3d0("TIMER_",0);
  }
  FUN_004f21a5();
  in_XMM0_Da = in_XMM0_Da - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  FUN_004f21cf((int)in_XMM0_Da);
  FUN_00512126();
  in_XMM0_Da = in_XMM0_Da / *(float *)(param_1 + 0x1c);
  fVar5 = 0.0;
  if ((0.0 <= in_XMM0_Da) && (fVar5 = 1.0, in_XMM0_Da <= 1.0)) {
    fVar5 = in_XMM0_Da;
  }
  *(float *)(iVar3 + 0x170) = fVar5;
  *(float *)(iVar3 + 0x16c) = fVar5;
  bVar1 = false;
  iVar3 = FUN_004f215a();
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_00510c44;
  }
  else {
    if (iVar3 == 2) {
      bVar4 = *(int *)(param_1 + 0x28) == 0;
    }
    else {
      bVar4 = iVar3 == 7;
    }
    if (!bVar4) goto LAB_00510c44;
  }
  bVar1 = true;
LAB_00510c44:
  iVar3 = FUN_0056a1a0("Timer_Hurry",0);
  FUN_00512126();
  if ((((in_XMM0_Da <= 0.0) || (FUN_00512126(), uVar2 = DAT_007d47dc, 2.0 <= in_XMM0_Da)) ||
      (*(int *)(param_1 + 0x20) == 0)) || (!bVar1)) {
    FUN_0047f22c(iVar3 + 0x5c);
  }
  else {
    FUN_0047f22c(iVar3 + 0x5c);
    DAT_007d47dc = (uint)(uVar2 == 0);
  }
  return;
}

