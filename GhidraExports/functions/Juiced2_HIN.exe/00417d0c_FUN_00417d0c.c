// FUN_00417d0c at 00417d0c

void FUN_00417d0c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *this;
  int *piVar4;
  char *local_1c;
  int local_18 [5];
  
  iVar2 = DAT_007a08e8;
  if (((*(int *)(DAT_007a08e8 + 0x41c) != 0xb) && (*(int *)(DAT_007a08e8 + 0x3c4) != 2)) &&
     (*(int *)(DAT_007a08e8 + 0x3c4) != 3)) {
    iVar1 = param_1 * 0x80 + 8 + DAT_007992a4;
    *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x6a8) =
         *(int *)(*(int *)(iVar1 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    *(undefined4 *)(*(int *)(iVar2 + 0x3a4) + 0x770) = *(undefined4 *)(iVar1 + 0x2c);
    local_1c = (char *)0x0;
    uVar3 = FUN_004010f2();
    uVar3 = uVar3 & 3;
    if (uVar3 == 0) {
      local_1c = "DriverCam_RightProfile";
    }
    else if (uVar3 == 1) {
      local_1c = "DriverCam_Windshield";
    }
    else if (uVar3 == 2) {
      local_1c = "DriverCam_LeftWindow";
    }
    else if (uVar3 == 3) {
      local_1c = "DriverCam_RightProfileCloseup";
    }
    else if (uVar3 == 5) {
      local_1c = "DriverCam_Face";
    }
    FUN_004152a3(this,local_1c,0,0,0);
    piVar4 = (int *)(DAT_007a08e8 + 0x3a4);
    *(int *)(*piVar4 + 0x720) = *(int *)(*(int *)(iVar1 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    *(undefined4 *)(*piVar4 + 0x7e8) = *(undefined4 *)(iVar1 + 0x2c);
    FUN_004f1f5a();
    FUN_0040c3eb(local_18);
    FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x5c),0,0);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  return;
}

