// FUN_0042e914 at 0042e914

void FUN_0042e914(int param_1,int param_2)

{
  int *piVar1;
  char *extraout_ECX;
  char *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_4c [4];
  int local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  uint local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0042eba9();
  FUN_0061a820();
  FUN_0040c3a8();
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_4c,0);
  FUN_00431ba0();
  FUN_0042a1e1((int)local_4c);
  pcVar6 = extraout_ECX;
  uVar3 = 0;
  if (DAT_007a4acc == 0) {
    pcVar6 = "SnowDriftDead";
    FUN_004320d2();
  }
  do {
    local_2c = uVar3 + 1;
    FUN_00570730(pcVar6,local_28,"SnowBall%02d_emit");
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_44,0);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_44);
    local_30 = 0;
    iVar5 = (&DAT_007a472c)[uVar3 * 2];
    FUN_0042a1e1((int)local_34);
    pcVar6 = extraout_ECX_00;
    if (iVar5 == 0) {
      pcVar6 = local_28;
      FUN_004320d2();
    }
    uVar3 = local_2c;
  } while (local_2c < 10);
  FUN_004088a9();
  FUN_0040c3a8();
  uVar3 = 0;
  (**(code **)*local_40)(&local_38,"SnowDriftDead_ocd.ocd",0);
  FUN_006512c0(&local_38);
  FUN_0042a213();
  if (local_30 != 0) {
    FUN_0056f0d0();
    local_30 = 0;
  }
  FUN_0061a820();
  FUN_0044acb6();
  puVar4 = &DAT_007a4a10;
  do {
    (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_30,"physics\\snowball.txt",0);
    FUN_00653120((char *)&local_48,"snowball",&local_30);
    FUN_0042a213();
    uVar2 = extraout_ECX_01;
    if (local_48 != 0) {
      FUN_0056f0d0();
      local_48 = 0;
      uVar2 = extraout_ECX_02;
    }
    uVar3 = uVar3 + 1;
    FUN_00570730(uVar2,local_28,"SnowBall%02d_emit_ocd.ocd");
    piVar1 = (int *)*puVar4;
    (**(code **)*local_40)(&local_2c,local_28,0);
    FUN_00654590(piVar1);
    if (local_2c != 0) {
      FUN_0056f0d0();
      local_2c = 0;
    }
    if (local_30 != 0) {
      FUN_0056f0d0();
      local_30 = 0;
    }
    puVar4 = puVar4 + 1;
  } while (uVar3 < 10);
  iVar5 = 200;
  FUN_00499865(200);
  FUN_00499865(200);
  do {
    local_2c = FUN_0042f1f1(param_1,param_2);
    FUN_0042a6cb(&local_2c);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_007a0980 = 1;
  if (local_38 != 0) {
    FUN_0056f0d0();
    local_38 = 0;
  }
  FUN_0040c332((int *)&local_40);
  FUN_0040c332(&local_3c);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

