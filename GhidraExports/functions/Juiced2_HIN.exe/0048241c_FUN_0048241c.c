// FUN_0048241c at 0048241c

void FUN_0048241c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar4;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  int iVar5;
  bool bVar6;
  float fVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *local_184;
  int local_180;
  float local_178;
  undefined4 *local_174;
  char local_170 [256];
  char local_70 [68];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_174 = param_4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = CCarEngineSnd2::vftable;
  param_1[3] = 0;
  param_1[4] = param_5;
  param_1[0x12] = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0;
  puVar9 = param_1 + 0x19;
  iVar5 = 3;
  do {
    *puVar9 = 0xffffffff;
    puVar9[1] = 0xffffffff;
    puVar9 = puVar9 + 2;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  puVar9 = param_1 + 0x22;
  iVar5 = 2;
  do {
    *puVar9 = 0xffffffff;
    puVar9[1] = 0xffffffff;
    puVar9 = puVar9 + 2;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  puVar9 = param_1 + 0x29;
  iVar5 = 2;
  do {
    *puVar9 = 0xffffffff;
    puVar9[1] = 0xffffffff;
    puVar9 = puVar9 + 2;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  puVar9 = param_1 + 0x30;
  iVar5 = 7;
  do {
    *puVar9 = 0xffffffff;
    puVar9[1] = 0xffffffff;
    puVar9 = puVar9 + 2;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  bVar6 = DAT_007a09a0 == 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0x3f800000;
  param_1[0x7c] = 0x3f800000;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  if (bVar6) {
    piVar1 = FUN_00571db0();
    iVar5 = FUN_00401063(0x40,0x10,0,0,piVar1);
    if (iVar5 == 0) {
      DAT_007a09a0 = 0;
    }
    else {
      DAT_007a09a0 = FUN_0048467a();
    }
    FUN_00484719((undefined4 *)(DAT_007a08e8 + 0x40));
  }
  FUN_00570060((char *)(param_1 + 0xbf),(char *)(param_1[1] + 0x280));
  FUN_00483257(param_1,(int *)&local_184,0);
  local_180 = 0;
  (**(code **)*local_184)(&local_178,"defprops.txt",0);
  FUN_0042a213();
  if (local_178 != 0.0) {
    FUN_0056f0d0();
  }
  if (local_180 != 0) {
    puVar9 = (undefined4 *)0x1;
    iVar5 = local_180;
    FUN_0056f0c0();
    FUN_004853e9(iVar5,puVar9);
  }
  puVar2 = FUN_00462dfa();
  FUN_00483257(param_1,(int *)&local_178,(int)puVar2);
  FUN_0044acb6();
  FUN_0040c332((int *)&local_178);
  FUN_00570730(extraout_ECX,local_170,"%sprops.txt");
  (**(code **)*local_184)(&local_178,local_170,0);
  FUN_0042a213();
  if (local_178 != 0.0) {
    FUN_0056f0d0();
  }
  if (local_180 != 0) {
    puVar9 = (undefined4 *)0x0;
    iVar5 = local_180;
    FUN_0056f0c0();
    FUN_004853e9(iVar5,puVar9);
  }
  param_1[0x4e] = 0;
  FUN_004579f8(&local_178);
  FUN_0042a213();
  if (local_178 != 0.0) {
    FUN_0056f0d0();
  }
  param_1[0x72] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x2f] = 0;
  param_1[0x18] = 0;
  param_1[0x28] = 0;
  param_1[0x21] = 0;
  param_1[0x17] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x56] = 0;
  iVar5 = *(int *)(*(int *)(param_1[1] + 0x1a8) + 0x1004);
  if (iVar5 != 0) {
    FUN_0056f0c0();
  }
  local_178 = *(float *)(iVar5 + 0x148);
  FUN_0056f0d0();
  param_1[0x5a] = local_178;
  fVar7 = local_178;
  FUN_0045820f();
  param_1[0x5b] = fVar7 + DAT_007733b4;
  iVar5 = (*(int *)(*(int *)(param_1[1] + 0x1a8) + 0x10e4) << 0x12) >> 0x1c;
  if (iVar5 == 5) {
    param_1[0x6c] = 4;
  }
  else if (iVar5 == 6) {
    param_1[0x6c] = 5;
  }
  else {
    param_1[0x6c] = 6;
  }
  param_1[0x79] = 0x3f800000;
  param_1[100] = DAT_0078f290;
  param_1[0x71] = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x65] = 0;
  fVar7 = *(float *)(param_1[3] + 0x13c);
  param_1[0x47] = param_1[0x99];
  param_1[0x67] = (fVar7 * 0.5) / (float)param_1[0x7d];
  param_1[0x62] = 0x3fc00000;
  param_1[99] = 0x3fc00000;
  param_1[0xe0] = 0;
  param_1[0xdf] = 0;
  param_1[0x48] = 0;
  param_1[0x73] = 0;
  param_1[0x6d] = 0;
  param_1[0x74] = 0;
  param_1[0x70] = 0;
  param_1[0x4d] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x5c] = 0;
  FUN_00499865(0x11);
  iVar5 = DAT_007a08e8;
  param_1[5] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  local_178 = -NAN;
  if (*(int *)(iVar5 + 0x78) != 0) {
    piVar1 = FUN_0052e800(0);
    param_1[0xdf] = piVar1;
    FUN_0049cb53((int)piVar1);
    (**(code **)(*(int *)param_1[0xdf] + 0x18))(0xffffffff,0xffffffff);
    (**(code **)(*(int *)param_1[0xdf] + 0x10))();
    (**(code **)(*(int *)param_1[0xdf] + 100))(param_5);
    piVar1 = FUN_0052e800(0);
    param_1[0xe0] = piVar1;
    FUN_0049cb53((int)piVar1);
    (**(code **)(*(int *)param_1[0xe0] + 0x18))(0xffffffff,0xffffffff);
    (**(code **)(*(int *)param_1[0xe0] + 0x10))();
    (**(code **)(*(int *)param_1[0xe0] + 100))(param_5);
    FUN_004821b7(extraout_ECX_00);
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("tarmacdry",&DAT_0077c0a8);
      DAT_0077c0a0 = DAT_0077c0a8;
      DAT_0077c0a4 = DAT_0077c0ac;
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("surface_gravel",&DAT_0077c0b8);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("surface_snow",&DAT_0077c0c0);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("surface_cobbles",&DAT_0077c0c8);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))("thrum",&DAT_0077c0d0);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("surface_wood",&DAT_0077c0d8);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("surface_grid",&DAT_0077c0e0);
      FUN_004849de();
    }
    param_1[9] = (int)(*(uint *)(param_1[2] + 0x5c) << 0x17) >> 0x1d;
    if (0x3fffffff < (int)((*(uint *)(param_1[2] + 0x5c) & 0xffffffc0) * 0x800000)) {
      param_1[0x48] = 1;
    }
    param_1[0x48] = 1;
    if (param_1[0xe0] != 0) {
      piVar1 = FUN_0052e910(*(undefined4 *)(DAT_007a08e8 + 0x78),0,param_1[0xe0]);
      puVar9 = param_1 + 0x2f;
      *puVar9 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x3c))(0);
        (**(code **)(*(int *)*puVar9 + 0x30))(param_1[0x9a]);
        (**(code **)(*(int *)*puVar9 + 0x48))(param_1[0x97]);
        (**(code **)(*(int *)*puVar9 + 0x40))(param_1[0x98]);
        FUN_0042a6cb(puVar9);
      }
      puVar9 = param_1 + 0x30;
      iVar5 = 0;
      local_174 = puVar9;
      do {
        iVar5 = iVar5 + 1;
        FUN_00570730(puVar9,local_70,"bf%d");
        (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))(local_70,local_174);
        local_174 = local_174 + 2;
        puVar9 = extraout_ECX_01;
      } while (iVar5 < 4);
    }
    iVar5 = DAT_007a08e8;
    puVar9 = param_1 + 0x40;
    param_1[0x41] = 0;
    *puVar9 = 0;
    piVar1 = FUN_0052e910(*(undefined4 *)(iVar5 + 0x78),0x720fdc,param_1[0xdf]);
    *puVar9 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x3c))(1);
      (**(code **)(*(int *)*puVar9 + 0x48))(param_1[0xad]);
      (**(code **)(*(int *)*puVar9 + 0x30))(0);
      (**(code **)(*(int *)*puVar9 + 0x40))(param_1[0xac]);
      (**(code **)(*(int *)*puVar9 + 0x10))();
      FUN_0042a6cb(puVar9);
    }
    param_1[0x60] = 0x3f800000;
    param_1[0x61] = 0x3f800000;
    if (*(int *)(param_2 + 0x58) == 0) {
      param_1[0x17] = 0;
    }
    else {
      piVar1 = FUN_0052e910(*(undefined4 *)(DAT_007a08e8 + 0x78),0x720fe8,param_1[0xdf]);
      puVar9 = param_1 + 0x17;
      *puVar9 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x3c))(1);
        (**(code **)(*(int *)*puVar9 + 0x48))(param_1[0x93]);
        (**(code **)(*(int *)*puVar9 + 0x40))(param_1[0x7f]);
        (**(code **)(*(int *)*puVar9 + 0x30))(param_1[0x91]);
        (**(code **)(*(int *)*puVar9 + 0x10))();
        FUN_0042a6cb(puVar9);
      }
      piVar1 = FUN_0052e910(*(undefined4 *)(DAT_007a08e8 + 0x78),0,param_1[0xdf]);
      puVar9 = param_1 + 0x18;
      *puVar9 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x3c))(0);
        (**(code **)(*(int *)*puVar9 + 0x48))(param_1[0x92]);
        (**(code **)(*(int *)*puVar9 + 0x30))((float)param_1[0x91] * 0.75);
        (**(code **)(*(int *)*puVar9 + 0x54))(0);
        (**(code **)(*(int *)*puVar9 + 0x40))(param_1[0x7f]);
        (**(code **)(*(int *)*puVar9 + 0x38))(8000);
        FUN_0042a6cb(puVar9);
      }
      puVar9 = param_1 + 0x19;
      uVar3 = 0;
      local_174 = puVar9;
      do {
        uVar3 = uVar3 + 1;
        FUN_00570730(puVar9,local_2c,"dump%d");
        (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))(local_2c,local_174);
        local_174 = local_174 + 2;
        puVar9 = extraout_ECX_02;
      } while (uVar3 < 4);
      param_1[0x49] = 0;
      param_1[0x4a] = 0;
    }
    iVar5 = DAT_007a08e8;
    puVar9 = param_1 + 0x12;
    *puVar9 = 0;
    piVar1 = FUN_0052e910(*(undefined4 *)(iVar5 + 0x78),0,param_1[0xdf]);
    *puVar9 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x3c))(0);
      (**(code **)(*(int *)*puVar9 + 0x48))(param_1[0x83]);
      (**(code **)(*(int *)*puVar9 + 0x30))(param_1[0x84]);
      (**(code **)(*(int *)*puVar9 + 0x40))(param_1[0x80]);
      FUN_0042a6cb(puVar9);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("gearup",param_1 + 0x13);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))
                ("geardown",param_1 + 0x15);
    }
    if (*(int *)(param_2 + 0x5c) != 0) {
      piVar1 = FUN_0052e910(*(undefined4 *)(DAT_007a08e8 + 0x78),0,param_1[0xdf]);
      puVar9 = param_1 + 0x21;
      *puVar9 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x3c))(0);
        (**(code **)(*(int *)*puVar9 + 0x30))(param_1[0x96]);
        (**(code **)(*(int *)*puVar9 + 0x48))(param_1[0x8f]);
        (**(code **)(*(int *)*puVar9 + 0x40))(param_1[0x90]);
        FUN_0042a6cb(puVar9);
      }
      piVar1 = FUN_0052e910(*(undefined4 *)(DAT_007a08e8 + 0x78),0,param_1[0xdf]);
      puVar9 = param_1 + 0x28;
      *puVar9 = piVar1;
      uVar4 = extraout_ECX_03;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x3c))(1);
        (**(code **)(*(int *)*puVar9 + 0x30))(param_1[0x96]);
        (**(code **)(*(int *)*puVar9 + 0x48))(param_1[0x8f]);
        (**(code **)(*(int *)*puVar9 + 0x40))(param_1[0x90]);
        FUN_0042a6cb(puVar9);
        uVar4 = extraout_ECX_04;
      }
      local_174 = (undefined4 *)0x1;
      puVar9 = param_1 + 0x29;
      local_178 = 4.2039e-45;
      do {
        FUN_00570730(uVar4,local_2c,"nitrostart%d");
        (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))(local_2c,puVar9 + -7)
        ;
        FUN_00570730(extraout_ECX_05,local_2c,"nitroloop%d");
        (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x84))(local_2c,puVar9);
        local_174 = (undefined4 *)((int)local_174 + 1);
        puVar9 = puVar9 + 2;
        local_178 = (float)((int)local_178 + -1);
        uVar4 = extraout_ECX_06;
      } while (local_178 != 0.0);
    }
    for (puVar9 = (undefined4 *)param_1[0x75]; puVar9 != (undefined4 *)param_1[0x76];
        puVar9 = puVar9 + 1) {
      (**(code **)(*(int *)*puVar9 + 100))(param_5);
      (**(code **)(*(int *)*puVar9 + 0x4c))(0x3f800000);
      (**(code **)(*(int *)*puVar9 + 0x78))(0xc);
    }
    param_1[0x4b] = 0;
    param_1[0x5d] = 0;
    param_1[0x57] = 0;
    param_1[0x66] = 0;
    param_1[0x68] = 0;
    param_1[0x7a] = 1;
    pcVar8 = (char *)(param_1 + 0xbf);
    iVar5 = *(int *)(DAT_007a08e8 + 0x88);
    if ((**(uint **)param_1[2] & 0x2000000) == 0) {
      FUN_00467785(iVar5,pcVar8,1);
      pcVar8 = (char *)(param_1 + 0xcf);
      iVar5 = *(int *)(DAT_007a08e8 + 0x88);
    }
    FUN_00467785(iVar5,pcVar8,1);
  }
  if (local_180 != 0) {
    FUN_0056f0d0();
  }
  FUN_0040c332((int *)&local_184);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

