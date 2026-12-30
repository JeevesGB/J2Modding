// FUN_005262d2 at 005262d2

void FUN_005262d2(void)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  int in_EAX;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int local_64;
  int local_60;
  int *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50 [19];
  
  iVar2 = DAT_007a0a04;
  local_64 = 0;
  local_54 = DAT_007a0a04;
  if ('\0' < *(char *)(DAT_007a0a04 + 0x4c)) {
    do {
      iVar4 = FUN_00525e18(local_64);
      bVar3 = FUN_004c802a(iVar4);
      if (CONCAT31(extraout_var,bVar3) == 0) break;
      local_64 = local_64 + 1;
    } while (local_64 < *(char *)(iVar2 + 0x4c));
  }
  piVar6 = DAT_007992b8;
  iVar4 = DAT_007992b8[0x5e7];
  if (iVar4 < *DAT_007992b8) {
    local_5c = DAT_007992b8 + iVar4 * 0x1e + 3;
    do {
      if ((*(byte *)(*local_5c + 0x24) & 0x80) == 0) {
        local_58 = 0;
        local_60 = 0;
        if (0 < *(char *)(iVar2 + 0x4c)) {
          do {
            if (*(char *)(iVar2 + 0x4d + local_60) == iVar4) goto LAB_00526399;
            local_60 = local_60 + 1;
          } while (local_60 < *(char *)(iVar2 + 0x4c));
        }
        if (*(int *)(in_EAX + 0xa0) < 1) break;
        local_60 = *(int *)(in_EAX + 0xa0);
        piVar9 = (int *)(in_EAX + 0xa4);
        do {
          if (*piVar9 == iVar4) {
            local_58 = 1;
          }
          piVar9 = piVar9 + 1;
          local_60 = local_60 + -1;
        } while (local_60 != 0);
        if (local_58 == 0) break;
      }
LAB_00526399:
      local_5c = local_5c + 0x1e;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *DAT_007992b8);
  }
  iVar8 = (int)*(char *)(local_64 + iVar2 + 0x4d);
  piVar9 = (int *)(in_EAX + 0xa0);
  *(int *)(in_EAX + 0xa4 + *piVar9 * 4) = iVar4;
  *piVar9 = *piVar9 + 1;
  FUN_004f457d((void *)piVar6[iVar4 * 0x1e + 3],&local_58);
  FUN_0040c61c(&local_58);
  FUN_00673f60((undefined4 *)(piVar6[iVar4 * 0x1e + 3] + 0x148),
               *(char **)(piVar6[iVar4 * 0x1e + 3] + 0x10));
  FUN_004f3ee7((int *)piVar6[iVar8 * 0x1e + 3],(int *)piVar6[iVar4 * 0x1e + 3]);
  *(uint *)(piVar6[iVar8 * 0x1e + 3] + 0x24) =
       *(uint *)(piVar6[iVar8 * 0x1e + 3] + 0x24) & 0xffffff7f;
  pbVar1 = (byte *)(piVar6[iVar8 * 0x1e + 3] + 0x28);
  *pbVar1 = *pbVar1 ^ ((char)(*(char *)(piVar6[iVar4 * 0x1e + 3] + 0x28) << 3) >> 3 ^
                      *(byte *)(piVar6[iVar8 * 0x1e + 3] + 0x28)) & 0x1f;
  iVar5 = 0;
  do {
    *(undefined1 *)(piVar6[iVar8 * 0x1e + 3] + 0x30 + iVar5) =
         *(undefined1 *)(piVar6[iVar4 * 0x1e + 3] + 0x30 + iVar5);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xf);
  piVar6 = FUN_00571db0();
  piVar9 = (int *)0x0;
  puVar7 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar6);
  if (puVar7 != (undefined4 *)0x0) {
    piVar9 = FUN_0046a417(puVar7);
  }
  FUN_004f2924((uint *)(local_54 + 4),iVar8,(int)*(char *)(local_64 + iVar2 + 0x55),piVar9);
  FUN_0046dced();
  FUN_00591460(local_50);
  piVar6 = (int *)FUN_004c59a7();
  FUN_004c59fd((size_t)piVar9,piVar6,iVar8);
  piVar6 = FUN_004c3aef((int)piVar6);
  if (piVar6 != DAT_007a92a4) {
    piVar6[0x16] = iVar8;
    FUN_004c37c8();
    FUN_004c37ee();
  }
  return;
}

