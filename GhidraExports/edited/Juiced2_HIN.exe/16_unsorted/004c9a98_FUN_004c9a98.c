// FUN_004c9a98 at 004c9a98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c9a98(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  int local_30;
  int local_2c;
  int local_c;
  
  piVar1 = (int *)FUN_004c9916();
  iVar2 = *piVar1;
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (((iVar2 != 0) && (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)) &&
     (*(int *)(DAT_007a08e8 + 0x428) == 0)) {
    iVar2 = FUN_0040182e();
    if ((iVar2 == 0) && (*(int *)(DAT_007992a8 + 0x34) == 0)) {
      piVar1 = FUN_0056f6d0();
      if (piVar1 != (int *)0x0) {
        piVar1 = FUN_0056f6d0();
        if (piVar1[0x10] != 0) {
          FUN_00586910((int *)&DAT_007a9210);
          iVar2 = *(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14);
          local_c = iVar2;
          if (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x1c) != 0) {
            local_c = -iVar2;
          }
          if (iVar2 != 0) {
            FUN_00586400(0x11);
            FUN_00586430((void *)0x20000012,iVar2,iVar2 >> 0x1f);
            FUN_005868c0();
            FUN_004c9d22();
          }
          if (local_c != 0) {
            FUN_00586400(0x12);
            FUN_00586430((void *)0x20000012,local_c,local_c >> 0x1f);
            FUN_005868c0();
            FUN_004c9d22();
          }
          iVar2 = FUN_004c497c(0);
          if (iVar2 != 0) {
            FUN_00586400(0x2b);
            iVar2 = FUN_004c497c(0);
            FUN_00586430((void *)0x20000013,iVar2,iVar2 >> 0x1f);
            FUN_005868c0();
            FUN_004c9d22();
          }
          iVar2 = FUN_004c4912(0);
          if (iVar2 != 0) {
            FUN_00586400(0x2a);
            iVar2 = FUN_004c4912(0);
            FUN_00586430((void *)0x20000013,iVar2,iVar2 >> 0x1f);
            FUN_005868c0();
            FUN_004c9d22();
          }
          iVar2 = 0;
          DAT_00798ac4 = 1;
          if (((*(int *)(DAT_007992a8 + 0x1c) != 1) || (*(int *)(DAT_007992a8 + 0x18) == 9)) ||
             ((iVar2 = (int)*(short *)(DAT_007992b4 + 2), iVar2 == 0 ||
              (((iVar2 == 1 || (iVar2 == 3)) || (iVar2 == 5)))))) {
            uVar3 = FUN_004c987f((void *)(int)*(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 +
                                                        0x4c + DAT_007992a8),iVar2);
            FUN_00586400(uVar3);
            if (*(int *)(DAT_007992a8 + 0x1c) == 0) {
              uVar4 = FUN_006bc496();
              FUN_00586430((void *)0x2000000d,(int)uVar4,(int)(uVar4 >> 0x20));
              FUN_006bc496();
            }
            else {
              FUN_00586430((void *)0x2000000d,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x278) + 0x7c),0);
            }
            FUN_00586470();
            if (local_30 != 0 || local_2c != 0) {
              FUN_005868c0();
            }
            FUN_004c9d22();
          }
          if ((DAT_007a9214 - _DAT_007a9210) / 0x30 != 0) {
            DAT_00798d3c = 1;
          }
        }
      }
    }
  }
  return;
}

