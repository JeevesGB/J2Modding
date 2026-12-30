// FUN_004c9d43 at 004c9d43

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c9d43(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float in_XMM0_Da;
  undefined4 local_94;
  
  piVar1 = (int *)FUN_004c9916();
  iVar2 = *piVar1;
  if (local_94 != 0) {
    FUN_0056f0d0();
  }
  if ((iVar2 != 0) && (*(int *)(DAT_007992a8 + 0x34) == 0)) {
    FUN_004f6545();
    iVar2 = (int)*(float *)(*(int *)(DAT_007992bc + 0x68) + 0x38);
    iVar3 = (int)in_XMM0_Da;
    if ((iVar3 != 0) || (iVar2 != 0)) {
      FUN_005864a0();
      if (iVar3 != 0) {
        FUN_00586400(0x11);
        FUN_00586430((void *)0x20000012,iVar3,iVar3 >> 0x1f);
        FUN_005868c0();
        FUN_004c9d22();
      }
      if (iVar2 != 0) {
        FUN_00586400(0x12);
        FUN_00586430((void *)0x20000012,iVar2,iVar2 >> 0x1f);
        FUN_005868c0();
        FUN_004c9d22();
      }
      FUN_005914f0();
      DAT_00798ac4 = 1;
      if ((DAT_007a9214 - _DAT_007a9210) / 0x30 != 0) {
        DAT_00798d3c = 1;
      }
      FUN_004cb01e();
    }
  }
  return;
}

