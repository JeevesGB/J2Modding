// FUN_006a0c80 at 006a0c80

/* WARNING: Removing unreachable block (ram,0x006a0ce5) */
/* WARNING: Removing unreachable block (ram,0x006a0cd7) */
/* WARNING: Removing unreachable block (ram,0x006a0cc7) */
/* WARNING: Removing unreachable block (ram,0x006a0cb4) */

uint FUN_006a0c80(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  void *in_EAX;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar7 = 0;
  local_18 = 0;
  local_c = 0;
  local_14 = 0;
  local_1c = 0;
  local_10 = 0;
  local_8 = 0;
  uVar8 = FUN_006a0650();
  if ((int)uVar8 != 0) {
    puVar2 = (undefined4 *)cpuid_basic_info(0);
    local_1c = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    puVar3 = (uint *)cpuid_Version_info(1);
    local_18 = *puVar3;
    local_c = puVar3[2];
    local_14 = puVar3[3];
    puVar3 = (uint *)cpuid(0x80000000);
    if (0x7fffffff < *puVar3) {
      iVar4 = cpuid(0x80000001);
      local_10 = *(uint *)(iVar4 + 8);
    }
    if ((local_c & 0x800000) != 0) {
      local_8 = 1;
      iVar4 = FUN_006a06d0(1);
      if (iVar4 != 0) {
        uVar7 = 1;
      }
    }
    if ((local_10 & 0x80000000) != 0) {
      local_8 = local_8 | 8;
      iVar4 = FUN_006a06d0(8);
      if (iVar4 != 0) {
        uVar7 = uVar7 | 8;
      }
    }
    if ((local_c & 0x2000000) != 0) {
      local_8 = local_8 | 2;
      iVar4 = FUN_006a06d0(2);
      if (iVar4 != 0) {
        uVar7 = uVar7 | 2;
      }
    }
    if ((local_c & 0x4000000) != 0) {
      local_8 = local_8 | 4;
      iVar4 = FUN_006a06d0(4);
      if (iVar4 != 0) {
        uVar7 = uVar7 | 4;
      }
    }
    if (((local_14 & 1) != 0) && ((local_14 & 8) != 0)) {
      local_8 = local_8 | 0x10;
      iVar4 = FUN_006a06d0(0x10);
      if (iVar4 != 0) {
        uVar7 = uVar7 | 1;
      }
    }
    if (in_EAX != (void *)0x0) {
      _memset(in_EAX,0,0x44);
      *(uint *)((int)in_EAX + 0x38) = local_8;
      uVar5 = local_18 >> 8 & 0xf;
      *(uint *)((int)in_EAX + 0x3c) = uVar7;
      *(uint *)((int)in_EAX + 0x2c) = uVar5;
      if (uVar5 == 0xf) {
        *(uint *)((int)in_EAX + 0x2c) = (local_18 & 0xff00000 | 0xf0000) >> 0x10;
      }
      uVar7 = local_18 >> 4 & 0xf;
      *(uint *)((int)in_EAX + 0x30) = uVar7;
      if (uVar7 == 0xf) {
        *(undefined4 *)((int)in_EAX + 0x30) = 0xf;
      }
      pcVar6 = (char *)&local_2c;
      *(uint *)((int)in_EAX + 0x34) = local_18 & 0xf;
      local_20 = 0;
      iVar4 = (int)in_EAX - (int)pcVar6;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar4] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_006a0830(*(int *)((int)in_EAX + 0x2c),*(int *)((int)in_EAX + 0x30));
      *(undefined4 *)((int)in_EAX + 0x40) = 0x1f;
    }
    return local_8;
  }
  return 0;
}

