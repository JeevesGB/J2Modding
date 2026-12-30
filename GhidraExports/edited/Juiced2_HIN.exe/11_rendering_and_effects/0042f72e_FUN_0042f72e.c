// FUN_0042f72e at 0042f72e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f72e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte *in_stack_ffffffac;
  char *pcVar3;
  int in_stack_ffffffb0;
  char *pcVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  undefined1 local_14 [4];
  int *local_10;
  undefined1 local_c [4];
  int local_8;
  
  FUN_004300a8();
  FUN_0061a820();
  FUN_0040c3a8();
  FUN_0061a820();
  FUN_0044acb6();
  local_10 = (int *)0x0;
  local_8 = 0;
  if ((*(int *)(DAT_007a08e8 + 0x78) != 0) &&
     (piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c), piVar1 != (int *)0x0)) {
    local_10 = (int *)(**(code **)(*piVar1 + 0xf8))();
    iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x78) + 0x34);
    local_8 = iVar2;
    if (local_10 != (int *)0x0) {
      in_stack_ffffffb0 = 0x42f7c4;
      (**(code **)(*local_10 + 0x48))();
    }
    if (iVar2 != 0) {
      FUN_0040c3eb((undefined4 *)&stack0xffffffac);
      FUN_00532240((int *)&DAT_007a4c7c,in_stack_ffffffac,in_stack_ffffffb0);
    }
  }
  DAT_007a4ad0 = 0x41700000;
  local_38 = 0x3ebe76c9;
  DAT_007a4ad8 = 1;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_34 = 0x42b1753f;
  local_30 = 0;
  FUN_0042f55a("Striped_Plank_emit",0x7a4ad0,"Striped_Plank_emit",0x71a560,&local_38,&local_28);
  local_28 = 0x42cd1062;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_24 = 0x427b6d91;
  local_20 = 0;
  FUN_0042f55a("Striped_Strut1_emit",0x7a4ad0,"Striped_Strut1_emit",0x71a560,&local_28,&local_38);
  pcVar4 = "barrier";
  pcVar3 = "Striped_Strut2_emit";
  local_28 = 0xc2ce2873;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_24 = 0x427b6d91;
  local_20 = 0;
  FUN_0042f55a("Striped_Strut2_emit",0x7a4ad0,"Striped_Strut2_emit",0x71a560,&local_28,&local_38);
  if (local_10 != (int *)0x0) {
    pcVar4 = (char *)0x42f8eb;
    (**(code **)(*local_10 + 0x48))();
  }
  if (local_8 != 0) {
    FUN_0040c3eb((undefined4 *)&stack0xffffffac);
    FUN_00532240(&DAT_007a4afc,(byte *)pcVar3,(int)pcVar4);
  }
  DAT_007a4b00 = 0x41700000;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x40084189;
  local_24 = 0x4220f0a4;
  DAT_007a4b08 = 1;
  local_20 = 0xc1eee76d;
  FUN_0042f55a("LB_AFrame_Plank1_emit",0x7a4b00,"LB_AFrame_Plank1_emit",0x71a560,&local_28,&local_38
              );
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x4006f9db;
  local_24 = 0x42df66e9;
  local_20 = 0xc140b439;
  FUN_0042f55a("LB_AFrame_Plank2_emit",0x7a4b00,"LB_AFrame_Plank2_emit",0x71a560,&local_28,&local_38
              );
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x40084189;
  local_24 = 0x4221d4fe;
  local_20 = 0x41f9ef9e;
  FUN_0042f55a("LB_AFrame_Plank3_emit",0x7a4b00,"LB_AFrame_Plank3_emit",0x71a560,&local_28,&local_38
              );
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x40049ba6;
  local_24 = 0x42df9581;
  local_20 = 0x414e6e98;
  FUN_0042f55a("LB_AFrame_Plank4_emit",0x7a4b00,"LB_AFrame_Plank4_emit",0x71a560,&local_28,&local_38
              );
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0xc243b22d;
  local_24 = 0x42889d2f;
  local_20 = 0x419e6666;
  FUN_0042f55a("LB_AFrame_Post1_emit",0x7a4b00,"LB_AFrame_Post1_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x424f9581;
  local_24 = 0x42885581;
  local_20 = 0xc194fdf4;
  FUN_0042f55a("LB_AFrame_Post2_emit",0x7a4b00,"LB_AFrame_Post2_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x424f9581;
  local_24 = 0x42889d2f;
  local_20 = 0x419e6666;
  FUN_0042f55a("LB_AFrame_Post3_emit",0x7a4b00,"LB_AFrame_Post3_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  pcVar4 = "barrier";
  local_28 = 0xc243947b;
  pcVar3 = "LB_AFrame_Post4_emit";
  local_24 = 0x42885581;
  local_20 = 0xc194fdf4;
  FUN_0042f55a("LB_AFrame_Post4_emit",0x7a4b00,"LB_AFrame_Post4_emit",0x71a560,&local_28,&local_38);
  if (local_10 != (int *)0x0) {
    pcVar4 = (char *)0x42fbae;
    (**(code **)(*local_10 + 0x48))();
  }
  if (local_8 != 0) {
    FUN_0040c3eb((undefined4 *)&stack0xffffffac);
    FUN_00532240(&DAT_007a4b2c,(byte *)pcVar3,(int)pcVar4);
  }
  _DAT_007a4b30 = 0x41700000;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x43239168;
  local_24 = 0x426d7be7;
  _DAT_007a4b38 = 1;
  local_20 = 0x41f6a9fc;
  FUN_0042f55a("LB_Blue_Plank1_emit",0x7a4b30,"LB_Blue_Plank1_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x43239168;
  local_24 = 0x426d7be7;
  local_20 = 0xc1c2e560;
  FUN_0042f55a("LB_Blue_Plank2_emit",0x7a4b30,"LB_Blue_Plank2_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0x4329a6e9;
  local_24 = 0x41a8d4fe;
  local_20 = 0x404e5604;
  FUN_0042f55a("LB_Blue_Plank3_emit",0x7a4b30,"LB_Blue_Plank3_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0xc32c3852;
  local_24 = 0x41ac51ec;
  local_20 = 0x40515810;
  FUN_0042f55a("LB_Blue_Plank7_emit",0x7a4b30,"LB_Blue_Plank7_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0xc32c8f5c;
  local_24 = 0x426d7be7;
  local_20 = 0x41f553f8;
  FUN_0042f55a("LB_Blue_Plank11_emit",0x7a4b30,"LB_Blue_Plank11_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0xc32c8f5c;
  local_24 = 0x426d7be7;
  local_20 = 0xc1c49581;
  FUN_0042f55a("LB_Blue_Plank12_emit",0x7a4b30,"LB_Blue_Plank12_emit",0x71a560,&local_28,&local_38);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  pcVar4 = "barrier";
  local_28 = 0xbfd43958;
  pcVar3 = "LB_Blue_Plank13_emit";
  local_24 = 0x42dd872b;
  local_20 = 0x3fae76c9;
  FUN_0042f55a("LB_Blue_Plank13_emit",0x7a4b30,"LB_Blue_Plank13_emit",0x71a560,&local_28,&local_38);
  if (local_10 != (int *)0x0) {
    pcVar4 = (char *)0x42fe23;
    (**(code **)(*local_10 + 0x48))();
  }
  if (local_8 != 0) {
    FUN_0040c3eb((undefined4 *)&stack0xffffffac);
    FUN_00532240((int *)&DAT_007a4b5c,(byte *)pcVar3,(int)pcVar4);
  }
  _DAT_007a4bc0 = 0x41700000;
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_14,0);
  FUN_00431ba0();
  FUN_0042a1e1((int)local_14);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0xbd9374bc;
  local_24 = 0x424e24dd;
  local_20 = 0xbe8dd2f2;
  FUN_0042f55a("LB_Brake_Bit_emit",0x7a4bc0,"LB_Brake_Bit_emit",0x71a560,&local_28,&local_38);
  _DAT_007a4bf0 = 0x41700000;
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_14,0);
  FUN_00431ba0();
  FUN_0042a1e1((int)local_14);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_28 = 0xbe22d0e5;
  local_24 = 0x424e24dd;
  local_20 = 0xbe8dd2f2;
  FUN_0042f55a("LB_BrakeR_Bit_emit",0x7a4bf0,"LB_BrakeR_Bit_emit",0x71a560,&local_28,&local_38);
  _DAT_007a4c20 = DAT_0078f2a4;
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_14,0);
  FUN_00431ba0();
  FUN_0042a1e1((int)local_14);
  local_38 = 0;
  local_30 = 0;
  local_28 = 0x3f843958;
  local_24 = 0x4317de77;
  local_34 = 0x41200000;
  local_20 = 0x3ee6e979;
  FUN_0042f55a((void *)0x0,0x7a4c20,"LB_WaterBarrel_Lid",0x71a73c,&local_28,&local_38);
  _DAT_007a4b6c = 0;
  _DAT_007a4b9c = 0;
  _DAT_007a4c5c = 0;
  FUN_0061a820();
  FUN_0044acb6();
  FUN_00499865(200);
  FUN_00499865(200);
  iVar2 = 200;
  do {
    FUN_005a1f60((int)local_c);
    FUN_005b7a60(local_8);
    FUN_0040d741(local_8);
    piVar1 = (int *)FUN_0041c585(param_1,(int)local_c,param_2,0);
    FUN_0042a282((int)local_c);
    local_10 = piVar1;
    FUN_0042a6cb(&local_10);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0040c332(&local_18);
  return;
}

