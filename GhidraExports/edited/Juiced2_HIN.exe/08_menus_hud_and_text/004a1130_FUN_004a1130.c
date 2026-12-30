// FUN_004a1130 at 004a1130

void FUN_004a1130(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int unaff_ESI;
  int local_7c;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004f4b92();
  iVar1 = *(int *)(unaff_ESI + 0xc);
  if (iVar1 == 1) {
    local_7c = 8;
  }
  FUN_004f4bd8();
  local_3c = (char *)0xbf800000;
  local_38 = (char *)0xbf800000;
  local_34 = (char *)0xbf800000;
  local_30 = (char *)0x3e7;
  local_40 = (char *)CONCAT31(local_40._1_3_,*(undefined1 *)(unaff_ESI + 4));
  local_40 = (char *)CONCAT22(0x7f,(undefined2)local_40);
  if (iVar1 == 1) {
    if (local_7c == 8) {
      local_40 = (char *)CONCAT22(3,(undefined2)local_40);
      local_34 = (char *)DAT_0076b3e8;
      DAT_00773254 = 0;
    }
    if (local_7c == 0xb) {
      local_34 = (char *)DAT_007940ec;
      local_40 = (char *)CONCAT22(8,(undefined2)local_40);
      DAT_00773254 = 3;
    }
    if (local_7c == 0xc) {
      local_40 = (char *)CONCAT22(8,(undefined2)local_40);
      DAT_00773254 = 3;
    }
    if (local_7c == 10) {
      DAT_00773254 = 1;
    }
  }
  FUN_004f4c24(0);
  iVar1 = FUN_004f3194("Player0",1);
  FUN_004f495f();
  FUN_004f4992(1,iVar1,*(int *)**(undefined4 **)(unaff_ESI + 8),0);
  piVar2 = FUN_004f49fe(iVar1);
  FUN_004f62b2(extraout_ECX,(int)piVar2);
  uVar3 = 0;
  iVar1 = 0;
  local_40 = "Exige";
  local_3c = "Camaro_SS";
  local_38 = "Zonda";
  local_34 = "300ZX";
  local_30 = "Supra_95";
  local_2c = 1;
  uVar5 = extraout_ECX_00;
  if (DAT_00773254 != 0) {
    do {
      uVar3 = uVar3 + 1;
      FUN_00570730(uVar5,local_28,"Char%02d");
      iVar4 = FUN_004f3194(local_28,1);
      FUN_004a1073(unaff_ESI,(uint *)(&local_40)[iVar1]);
      piVar2 = *(int **)(unaff_ESI + 8);
      FUN_004f4992(2,iVar4,*(int *)(*piVar2 + -4 + (piVar2[1] - *piVar2 >> 2) * 4),local_2c);
      piVar2 = FUN_004f49fe(iVar4);
      FUN_004f62b2(extraout_ECX_01,(int)piVar2);
      local_2c = local_2c + 1;
      if (local_2c == 4) {
        local_2c = 1;
      }
      iVar1 = iVar1 + 1;
      if (iVar1 == 5) {
        iVar1 = 0;
      }
      uVar5 = extraout_ECX_02;
    } while (uVar3 < DAT_00773254);
  }
  FUN_0042a40b();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

