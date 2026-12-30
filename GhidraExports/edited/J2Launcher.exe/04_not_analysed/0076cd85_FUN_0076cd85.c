// FUN_0076cd85 at 0076cd85

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_0076cd85(undefined4 *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    return param_1;
  }
  puVar4 = (undefined4 *)FUN_0076bcd7();
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00762a94(8,0x65,0xd,s___crypto_objects_obj_lib_c_00c84880,0x4f);
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)FUN_007635ad(param_1[3],s___crypto_objects_obj_lib_c_00c84880,0x52);
  puVar4[4] = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
LAB_0076cea1:
    FUN_00762a94(8,0x65,0x41,s___crypto_objects_obj_lib_c_00c84880,0x6f);
    if (local_8 != (undefined4 *)0x0) {
      FUN_0076374b(local_8);
    }
    if (puVar4[4] != 0) {
      FUN_0076374b(puVar4[4]);
    }
    FUN_0076374b(puVar4);
    puVar4 = (undefined4 *)0x0;
  }
  else {
    if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
      uVar8 = param_1[3];
      puVar9 = (undefined4 *)param_1[4];
      for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar5 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    puVar4[3] = param_1[3];
    uVar3 = param_1[2];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = uVar3;
    pcVar6 = (char *)param_1[1];
    if (pcVar6 != (char *)0x0) {
      pcVar1 = pcVar6 + 1;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar6 = pcVar6 + (1 - (int)pcVar1);
      local_8 = (undefined4 *)FUN_007635ad(pcVar6,s___crypto_objects_obj_lib_c_00c84880,0x5d);
      puVar4[1] = local_8;
      if (local_8 == (undefined4 *)0x0) goto LAB_0076cea1;
      puVar5 = (undefined4 *)param_1[1];
      puVar9 = local_8;
      for (uVar8 = (uint)pcVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar8 = (uint)pcVar6 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    }
    pcVar6 = (char *)*param_1;
    if (pcVar6 != (char *)0x0) {
      pcVar1 = pcVar6 + 1;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar6 = pcVar6 + (1 - (int)pcVar1);
      puVar5 = (undefined4 *)FUN_007635ad(pcVar6,s___crypto_objects_obj_lib_c_00c84880,0x67);
      *puVar4 = puVar5;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0076cea1;
      puVar9 = (undefined4 *)*param_1;
      for (uVar8 = (uint)pcVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar5 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar8 = (uint)pcVar6 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    puVar4[5] = param_1[5] | 0xd;
  }
  return puVar4;
}

