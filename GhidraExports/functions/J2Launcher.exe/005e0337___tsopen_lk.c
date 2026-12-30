// __tsopen_lk at 005e0337

/* Library Function - Single Match
    __tsopen_lk
   
   Library: Visual Studio 2003 Release */

uint __thiscall
__tsopen_lk(int param_1,undefined4 *param_2,uint *param_3,undefined4 param_4,uint param_5,
           byte param_6)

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
  uint local_c;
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
  if (((param_5 & 0x8000) == 0) && (((param_5 & 0x4000) != 0 || (DAT_00a12190 != 0x8000)))) {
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
    if (uVar3 != 2) goto LAB_005e03be;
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
LAB_005e03be:
      puVar4 = (undefined4 *)FUN_005dcc34();
      *puVar4 = 0x16;
      puVar4 = (undefined4 *)FUN_005dcc3d();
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
      if (uVar3 == 0x200) goto LAB_005e0465;
      if (uVar3 != 0x300) goto LAB_005e044b;
      local_10 = 2;
    }
  }
  else {
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) {
LAB_005e0465:
        local_10 = 5;
        goto LAB_005e0475;
      }
      if (uVar3 != 0x700) {
LAB_005e044b:
        puVar4 = (undefined4 *)FUN_005dcc34();
        *puVar4 = 0x16;
        puVar4 = (undefined4 *)FUN_005dcc3d();
        *puVar4 = 0;
        return 0xffffffff;
      }
    }
    local_10 = 1;
  }
LAB_005e0475:
  uVar3 = 0x80;
  if (((param_5 & 0x100) != 0) && (-1 < (char)(~(byte)DAT_00a11cd4 & param_6))) {
    uVar3 = 1;
  }
  if ((param_5 & 0x40) != 0) {
    local_14 = CONCAT13(local_14._3_1_,0x10000);
    uVar3 = uVar3 | 0x4000000;
    if (DAT_00a11cd8 == 2) {
      local_c = local_c | 4;
    }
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
    puVar4 = (undefined4 *)FUN_005dcc34();
    *puVar4 = 0x18;
    puVar4 = (undefined4 *)FUN_005dcc3d();
    *puVar4 = 0;
  }
  else {
    *param_2 = 1;
    *param_3 = uVar5;
    iVar6 = (*DAT_00cc7596)(param_4,local_14,local_c,&local_20,local_10,uVar3,0);
    if (iVar6 != -1) {
      iVar7 = (*DAT_00cc750a)(iVar6);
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
        (&PTR_DAT_00ad40c0)[(int)uVar5 >> 5][iVar6 + 4] = bVar2;
        if (((local_5 == 0) && ((char)bVar2 < '\0')) && ((param_5 & 2) != 0)) {
          local_14 = __lseek_lk(uVar5,0xffffffff,2);
          if (local_14 == -1) {
            piVar9 = (int *)FUN_005dcc3d();
            if (*piVar9 == 0x83) goto LAB_005e05b7;
          }
          else {
            local_6 = '\0';
            iVar7 = FUN_005dde84(uVar5,&local_6,1);
            if ((((iVar7 != 0) || (local_6 != '\x1a')) ||
                (iVar7 = FUN_005e14cf(uVar5,local_14), iVar7 != -1)) &&
               (iVar7 = __lseek_lk(uVar5,0,0), iVar7 != -1)) goto LAB_005e05b7;
          }
          __close_lk(uVar5);
          return 0xffffffff;
        }
LAB_005e05b7:
        if (local_5 != 0) {
          return uVar5;
        }
        if ((param_5 & 8) == 0) {
          return uVar5;
        }
        pbVar1 = (&PTR_DAT_00ad40c0)[(int)uVar5 >> 5] + iVar6 + 4;
        *pbVar1 = *pbVar1 | 0x20;
        return uVar5;
      }
      (*DAT_00cc74aa)(iVar6);
    }
    uVar8 = (*DAT_00cc7492)();
    __dosmaperr(uVar8);
  }
  return 0xffffffff;
}

