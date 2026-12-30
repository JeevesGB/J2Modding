// FUN_0052256a at 0052256a

undefined4 * FUN_0052256a(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_2c;
  int *local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  
  param_1[1] = 0x4001;
  *param_1 = CDNAProfile::vftable;
  piVar1 = param_1 + 2;
  *piVar1 = 0;
  piVar2 = FUN_00571db0();
  puVar3 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar2);
  *piVar1 = (int)puVar3;
  param_1[3] = 0;
  *puVar3 = 0;
  *(undefined4 *)(*piVar1 + 4) = 0;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(int *)(*piVar1 + 0xc) = *piVar1;
  local_14 = 0;
  if (DAT_0076cd08 != 3) {
    local_18 = 0;
    do {
      piVar2 = FUN_00571db0();
      iVar4 = FUN_00401063(0x10,0x10,0,0,piVar2);
      if (iVar4 == 0) {
        local_10 = (int *)0x0;
      }
      else {
        local_10 = (int *)FUN_00515e9f();
      }
      piVar2 = *(int **)((int)&PTR_DAT_0076cd0c + local_18);
      local_c = 0;
      if (*piVar2 != 0xb) {
        iVar4 = 0;
        do {
          local_1c = ((int *)((int)piVar2 + iVar4))[1];
          iVar4 = *(int *)((int)piVar2 + iVar4);
          piVar2 = FUN_00571db0();
          puVar5 = (undefined4 *)FUN_00401063(0x20,0x10,0,0,piVar2);
          if (puVar5 == (undefined4 *)0x0) {
            local_20 = (undefined4 *)0x0;
          }
          else {
            local_20 = FUN_00521ce2((void *)0x14,puVar5);
          }
          local_24 = iVar4;
          FUN_00524b52(local_10 + 1,&local_24);
          local_c = local_c + 1;
          piVar2 = *(int **)((int)&PTR_DAT_0076cd0c + local_18);
          iVar4 = local_c * 8;
        } while (piVar2[local_c * 2] != 0xb);
      }
      local_2c = *local_10;
      local_28 = local_10;
      FUN_00524b52(piVar1,&local_2c);
      local_14 = local_14 + 1;
      local_18 = local_14 * 8;
    } while ((&DAT_0076cd08)[local_14 * 2] != 3);
  }
  return param_1;
}

