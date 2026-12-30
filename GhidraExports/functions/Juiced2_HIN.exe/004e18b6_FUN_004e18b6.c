// FUN_004e18b6 at 004e18b6

void FUN_004e18b6(void)

{
  int iVar1;
  float fVar2;
  undefined4 extraout_ECX;
  int *piVar3;
  int unaff_EDI;
  float fVar4;
  undefined4 local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  piVar3 = (int *)(unaff_EDI + 0x2c);
  local_2c = 5;
  do {
    if (*piVar3 != 0) {
      FUN_0047f22c(*piVar3 + 0x5c);
      FUN_00418ad5(*piVar3);
    }
    piVar3 = piVar3 + 1;
    local_2c = local_2c + -1;
  } while (local_2c != 0);
  piVar3 = (int *)(unaff_EDI + 0x2c + *(int *)(unaff_EDI + 0xc) * 4);
  if (*piVar3 != 0) {
    FUN_0047f22c(*piVar3 + 0x5c);
    FUN_00418ad5(*(int *)(unaff_EDI + 0x2c + *(int *)(unaff_EDI + 0xc) * 4));
  }
  if (*(int *)(unaff_EDI + 0x40) != 0) {
    FUN_00418ad5(*(int *)(unaff_EDI + 0x40));
  }
  if (*(int *)(unaff_EDI + 0x44) != 0) {
    FUN_00418ad5(*(int *)(unaff_EDI + 0x44));
  }
  fVar2 = DAT_0078f290;
  fVar4 = *(float *)(unaff_EDI + 0x14) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  *(float *)(unaff_EDI + 0x14) = fVar4;
  if (fVar4 < fVar2) {
    *(undefined4 *)(unaff_EDI + 0x14) = 0x3f800000;
  }
  if (*(int *)(unaff_EDI + 0x58) != 0) {
    if ((*(int *)(iVar1 + 0x1a78) != *(int *)(iVar1 + 0x1a7c)) || (fVar2 <= DAT_0078d318)) {
      local_2c._0_2_ = 0xffff;
    }
    else {
      local_2c._0_2_ = 0;
    }
    local_2c = CONCAT13(0xff,CONCAT12(0xff,(undefined2)local_2c));
    FUN_0043346a(local_2c);
    DAT_0078d318 = DAT_0078d318 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    if (DAT_0078d318 < 0.0) {
      DAT_0078d318 = 0.5;
    }
    FUN_00570730(extraout_ECX,local_28,"(%d/%d)");
    FUN_00564960();
  }
  if (iVar1 != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

