// __tsopen_lk at 00afe2f3

/* WARNING: Removing unreachable block (ram,0x00afe466) */
/* Library Function - Single Match
    __tsopen_lk
   
   Library: Visual Studio 2003 Release */

uint __thiscall
__tsopen_lk(int param_1,undefined4 *param_2,uint *param_3,undefined4 param_4,uint param_5,
           char param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  bool bVar10;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_6;
  byte local_5;
  
  bVar10 = -1 < (char)param_5;
  local_20 = 0xc;
  local_1c = 0;
  if (bVar10) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_18 = (uint)bVar10;
  if ((param_5 & 0x8000) == 0) {
    local_5 = local_5 | 0x80;
  }
  uVar3 = param_5 & 3;
  if (uVar3 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar3 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar3 != 2) goto LAB_00afe37a;
    local_14 = 0xc0000000;
  }
  if (param_1 == 0x10) {
    local_c = 0;
  }
  else if (param_1 == 0x20) {
    local_c = 1;
  }
  else if (param_1 == 0x30) {
    local_c = 2;
  }
  else {
    if (param_1 != 0x40) {
LAB_00afe37a:
      puVar4 = (undefined4 *)FUN_00af9e18();
      *puVar4 = 0x16;
      puVar4 = (undefined4 *)FUN_00af9e21();
      *puVar4 = 0;
      return 0xffffffff;
    }
    local_c = 3;
  }
  uVar3 = param_5 & 0x700;
  if (uVar3 < 0x401) {
    if ((uVar3 == 0x400) || (uVar3 == 0)) {
      local_10 = 3;
    }
    else if (uVar3 == 0x100) {
      local_10 = 4;
    }
    else {
      if (uVar3 == 0x200) goto LAB_00afe421;
      if (uVar3 != 0x300) goto LAB_00afe407;
      local_10 = 2;
    }
  }
  else {
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) {
LAB_00afe421:
        local_10 = 5;
        goto LAB_00afe431;
      }
      if (uVar3 != 0x700) {
LAB_00afe407:
        puVar4 = (undefined4 *)FUN_00af9e18();
        *puVar4 = 0x16;
        puVar4 = (undefined4 *)FUN_00af9e21();
        *puVar4 = 0;
        return 0xffffffff;
      }
    }
    local_10 = 1;
  }
LAB_00afe431:
  uVar3 = 0x80;
  if (((param_5 & 0x100) != 0) && (-1 < param_6)) {
    uVar3 = 1;
  }
  if ((param_5 & 0x40) != 0) {
    local_14 = CONCAT13(local_14._3_1_,0x10000);
    uVar3 = uVar3 | 0x4000000;
  }
  if ((param_5 & 0x1000) != 0) {
    uVar3 = uVar3 | 0x100;
  }
  if ((param_5 & 0x20) == 0) {
    if ((param_5 & 0x10) != 0) {
      uVar3 = uVar3 | 0x10000000;
    }
  }
  else {
    uVar3 = uVar3 | 0x8000000;
  }
  uVar5 = __alloc_osfhnd();
  if (uVar5 == 0xffffffff) {
    puVar4 = (undefined4 *)FUN_00af9e18();
    *puVar4 = 0x18;
    puVar4 = (undefined4 *)FUN_00af9e21();
    *puVar4 = 0;
  }
  else {
    *param_2 = 1;
    *param_3 = uVar5;
    iVar6 = thunk_FUN_0060aca9(param_4,local_14,local_c,&local_20,local_10,uVar3,0);
    if (iVar6 != -1) {
      iVar7 = FUN_006d4e72(iVar6);
      if (iVar7 != 0) {
        if (iVar7 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (iVar7 == 3) {
          local_5 = local_5 | 8;
        }
        __set_osfhnd(uVar5,iVar6);
        bVar2 = local_5 | 1;
        iVar6 = (uVar5 & 0x1f) * 0x24;
        local_5 = local_5 & 0x48;
        *(byte *)(iVar6 + 4 + (&DAT_004241c0)[(int)uVar5 >> 5]) = bVar2;
        if (((local_5 == 0) && ((char)bVar2 < '\0')) && ((param_5 & 2) != 0)) {
          local_14 = __lseek_lk(uVar5,0xffffffff,2);
          if (local_14 == -1) {
            piVar9 = (int *)FUN_00af9e21();
            if (*piVar9 == 0x83) goto LAB_00afe573;
          }
          else {
            local_6 = '\0';
            iVar7 = FUN_00afd5b4(uVar5,&local_6,1);
            if ((((iVar7 != 0) || (local_6 != '\x1a')) ||
                (iVar7 = FUN_00b0046b(uVar5,local_14), iVar7 != -1)) &&
               (iVar7 = __lseek_lk(uVar5,0,0), iVar7 != -1)) goto LAB_00afe573;
          }
          __close_lk(uVar5);
          return 0xffffffff;
        }
LAB_00afe573:
        if (local_5 != 0) {
          return uVar5;
        }
        if ((param_5 & 8) == 0) {
          return uVar5;
        }
        pbVar1 = (byte *)(iVar6 + 4 + (&DAT_004241c0)[(int)uVar5 >> 5]);
        *pbVar1 = *pbVar1 | 0x20;
        return uVar5;
      }
      FUN_00716778(iVar6);
    }
    uVar8 = thunk_FUN_006d4cd5();
    __dosmaperr(uVar8);
  }
  return 0xffffffff;
}

