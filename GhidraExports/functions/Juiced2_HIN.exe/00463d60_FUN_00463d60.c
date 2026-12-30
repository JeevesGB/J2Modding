// FUN_00463d60 at 00463d60

undefined4 * FUN_00463d60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_20 [4];
  int iStack_10;
  int aiStack_c [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar2 = param_1 + 0xf;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1 + 0x23;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_34 = param_1 + 0x37;
  puVar2 = local_34;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_28 = 5;
  do {
    local_34[10] = 0;
    local_38 = (int *)0x0;
    local_30 = (undefined4 *)0x2;
    do {
      FUN_00628740(DAT_007a0f48,(int *)&local_38);
      if (local_38 != (int *)0x0) {
        FUN_0047f3fe();
        FUN_0044acb6();
        FUN_0040c332(&local_24);
        local_38[0x5a] = 0;
        local_38[0x5b] = 1;
      }
      local_30 = (undefined4 *)((int)local_30 + -1);
    } while (local_30 != (undefined4 *)0x0);
    FUN_00628740(DAT_007a0f48,(int *)&local_38);
    if (local_38 != (int *)0x0) {
      FUN_0047f3fe();
      FUN_0044acb6();
      FUN_0040c332(local_20);
      piVar1 = local_38;
      (**(code **)(*local_38 + 0x14))();
      local_20[1] = 0x3dcccccd;
      local_20[2] = 0x3e4ccccd;
      FUN_0047ef5a((int)(piVar1 + 0x76));
      FUN_0047ef5a((int)(piVar1 + 0x7e));
    }
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x1b0,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = FUN_0043293f(puVar2,(int *)(DAT_007a08e8 + 4));
    }
    if (local_38 != (int *)0x0) {
      FUN_0042b5bf();
      FUN_0044acb6();
      FUN_0040c332(local_20 + 3);
    }
    local_30 = local_34 + -0x14;
    iStack_2c = 4;
    do {
      FUN_00628740(DAT_007a0f48,(int *)&local_38);
      if (local_38 != (int *)0x0) {
        FUN_0047f3fe();
        FUN_0044acb6();
        FUN_0040c332(&iStack_10);
        piVar1 = local_38;
        (**(code **)(*local_38 + 0x14))();
        (**(code **)(*piVar1 + 0x18))(0,0x3f800000);
      }
      if (DAT_007a0980 != 0) {
        FUN_00628740(DAT_007a0f48,(int *)&local_38);
        if (local_38 != (int *)0x0) {
          FUN_0047f3fe();
          FUN_0044acb6();
          FUN_0040c332(aiStack_c);
          piVar1 = local_38;
          (**(code **)(*local_38 + 0x14))();
          (**(code **)(*piVar1 + 0x18))(0,0x3f800000);
        }
      }
      local_30 = local_30 + 5;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
    local_34 = local_34 + 1;
    local_28 = local_28 + -1;
    iStack_2c = 0;
  } while (local_28 != 0);
  return param_1;
}

