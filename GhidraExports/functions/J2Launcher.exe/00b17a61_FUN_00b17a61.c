// FUN_00b17a61 at 00b17a61

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b17a61(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int local_428;
  char *local_424;
  int local_420;
  int local_41c;
  char *local_418;
  int local_414;
  ulong local_410;
  char local_40c [100];
  undefined1 local_3a8 [928];
  uint local_8;
  
  local_8 = DAT_0040cc68 ^ (uint)local_3a8;
  local_424 = param_2;
  local_41c = 0;
  local_420 = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_0040d700 + ((int)param_1 >> 5);
  iVar8 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar1 + 4 + iVar8) & 0x20) != 0) {
    __lseeki64_lk(param_1,0,0,2);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar8) + 1) & 0x80) == 0) {
    iVar5 = (*(code *)0xc95f5e08)(*(undefined4 *)(*piVar1 + iVar8),param_2,param_3,&local_428,0);
    if (iVar5 == 0) {
LAB_00b17b99:
      local_410 = (*_caseD_1)();
    }
    else {
      local_410 = 0;
      local_41c = local_428;
    }
  }
  else {
    local_418 = param_2;
    local_410 = 0;
    if (param_3 == 0) goto LAB_00b17bd8;
    do {
      local_414 = 0;
      uVar7 = (int)local_418 - (int)local_424;
      pcVar4 = local_40c;
      do {
        if (param_3 <= uVar7) break;
        pcVar2 = local_418 + 1;
        cVar3 = *local_418;
        uVar7 = uVar7 + 1;
        if (cVar3 == '\n') {
          local_420 = local_420 + 1;
          *pcVar4 = '\r';
          pcVar4 = pcVar4 + 1;
          local_414 = local_414 + 1;
        }
        *pcVar4 = cVar3;
        pcVar4 = pcVar4 + 1;
        local_414 = local_414 + 1;
        local_418 = pcVar2;
      } while (local_414 < 0x400);
      iVar5 = (*(code *)0xc95f5e08)
                        (*(undefined4 *)(*piVar1 + iVar8),local_40c,(int)pcVar4 - (int)local_40c,
                         &local_428,0);
      if (iVar5 == 0) goto LAB_00b17b99;
      local_41c = local_41c + local_428;
    } while (((int)pcVar4 - (int)local_40c <= local_428) &&
            ((uint)((int)local_418 - (int)local_424) < param_3));
  }
  if (local_41c != 0) {
    return local_41c - local_420;
  }
  param_2 = local_424;
  if (local_410 != 0) {
    if (local_410 == 5) {
      puVar6 = (undefined4 *)FUN_00b15400();
      *puVar6 = 9;
      puVar6 = (undefined4 *)FUN_00b15409();
      *puVar6 = 5;
      return -1;
    }
    __dosmaperr(local_410);
    return -1;
  }
LAB_00b17bd8:
  if (((*(byte *)(*piVar1 + 4 + iVar8) & 0x40) != 0) && (*param_2 == '\x1a')) {
    return 0;
  }
  puVar6 = (undefined4 *)FUN_00b15400();
  *puVar6 = 0x1c;
  puVar6 = (undefined4 *)FUN_00b15409();
  *puVar6 = 0;
  return -1;
}

