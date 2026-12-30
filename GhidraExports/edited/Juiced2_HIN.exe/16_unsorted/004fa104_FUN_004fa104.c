// FUN_004fa104 at 004fa104

void __thiscall FUN_004fa104(void *this,undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  switch(param_1[1]) {
  case 0:
    iVar1 = 0;
    if (0 < *(int *)(DAT_007992a4 + 4)) {
      do {
        FUN_004f5cbc((int *)(DAT_007992b0 + 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(DAT_007992a4 + 4));
    }
    break;
  case 1:
    if (*(int *)(DAT_007992a8 + 0x1c) != 1) {
      FUN_004fb209();
    }
    break;
  case 2:
    FUN_004fa404(this);
    break;
  case 4:
    FUN_004fb539();
    break;
  case 5:
    FUN_004fb684();
    break;
  case 6:
    FUN_004fb93c();
    break;
  case 8:
    FUN_004fba2d();
    break;
  case 9:
    FUN_004fbaf5();
    break;
  case 10:
    FUN_004fbbd3();
    break;
  case 0xb:
    FUN_004fbc8a();
    break;
  case 0xc:
    FUN_004fbd41();
    break;
  case 0xd:
  case 0xe:
    if (*(int *)(*(int *)((int)(float)param_1[3] * 0x80 + 0x18 + DAT_007992a4) + 4) == 1) {
      FUN_00417e61((int)(float)param_1[2],0,0);
    }
    break;
  case 0xf:
    FUN_004face1((int)param_1);
    break;
  case 0x11:
    FUN_004fa65e();
    break;
  case 0x12:
    if ((float)param_1[4] - (float)param_1[3] <= 1.0) {
      return;
    }
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x14:
    if (*(int *)(DAT_007a08e8 + 0x41c) != 0xb) {
      FUN_004fa754((int)param_1);
    }
    break;
  case 0x15:
    if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
      FUN_004fa82f((int)param_1);
    }
    break;
  case 0x16:
    if (*(int *)(DAT_007992a8 + 0x1c) != 1) {
      FUN_004fa906((int)param_1);
    }
    break;
  case 0x17:
    if (*(int *)(DAT_007992a8 + 0x1c) != 1) {
      FUN_004fa9d4((int)param_1);
    }
    break;
  case 0x18:
    if (*(int *)(DAT_007992a8 + 0x1c) != 1) {
      FUN_004faa74((int)param_1);
    }
    break;
  case 0x19:
    if (*(int *)(DAT_007992a8 + 0x18) == 9) {
      FUN_004fabd9();
    }
    break;
  case 0x1a:
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x1b:
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x1d:
    if (5 < *(int *)(DAT_007a08e8 + 0x41c)) {
      FUN_004fb732();
    }
    break;
  case 0x1f:
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x20:
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x22:
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x23:
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x25:
    iVar1 = (int)(float)param_1[2];
    goto LAB_004fa350;
  case 0x26:
    iVar1 = (int)(float)param_1[2];
LAB_004fa350:
    FUN_0040c113(iVar1);
  }
  return;
}

