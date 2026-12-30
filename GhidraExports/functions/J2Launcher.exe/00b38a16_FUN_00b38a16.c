// FUN_00b38a16 at 00b38a16

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b38a16(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int unaff_EDI;
  int iVar8;
  int local_424;
  int local_41c;
  int local_418;
  char *local_414;
  ulong local_410;
  char local_40c [100];
  undefined1 local_3a8 [928];
  uint local_8;
  
  local_8 = _DAT_10014184 ^ (uint)local_3a8;
  if (_DAT_10015e00 <= param_1) {
    _DAT_10014970 = 0;
    _DAT_1001496c = 9;
    return -1;
  }
  piVar1 = (int *)(&DAT_10015e20 + ((int)param_1 >> 5) * 4);
  iVar7 = (param_1 & 0x1f) * 8;
  bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
  if ((bVar3 & 1) == 0) {
    _DAT_1001496c = 9;
    _DAT_10014970 = 0;
    return -1;
  }
  local_418 = 0;
  local_424 = 0;
  if (param_3 == 0) {
    return 0;
  }
  if ((bVar3 & 0x20) != 0) {
    __lseeki64(param_1,0x200000000,unaff_EDI);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
    iVar8 = (*_DAT_100110f0)(*(undefined4 *)(*piVar1 + iVar7),param_2,param_3,&local_41c,0);
    if (iVar8 == 0) {
LAB_00b38b59:
      local_410 = (*_DAT_1001104c)();
    }
    else {
      local_410 = 0;
      local_418 = local_41c;
    }
  }
  else {
    local_410 = 0;
    local_414 = param_2;
    if (param_3 == 0) goto LAB_00b38b95;
    do {
      iVar8 = 0;
      uVar6 = (int)local_414 - (int)param_2;
      pcVar5 = local_40c;
      do {
        if (param_3 <= uVar6) break;
        pcVar2 = local_414 + 1;
        cVar4 = *local_414;
        uVar6 = uVar6 + 1;
        if (cVar4 == '\n') {
          local_424 = local_424 + 1;
          *pcVar5 = '\r';
          pcVar5 = pcVar5 + 1;
          iVar8 = iVar8 + 1;
        }
        *pcVar5 = cVar4;
        pcVar5 = pcVar5 + 1;
        iVar8 = iVar8 + 1;
        local_414 = pcVar2;
      } while (iVar8 < 0x400);
      iVar8 = (*_DAT_100110f0)(*(undefined4 *)(*piVar1 + iVar7),local_40c,
                               (int)pcVar5 - (int)local_40c,&local_41c,0);
      if (iVar8 == 0) goto LAB_00b38b59;
      local_418 = local_418 + local_41c;
    } while (((int)pcVar5 - (int)local_40c <= local_41c) &&
            ((uint)((int)local_414 - (int)param_2) < param_3));
  }
  if (local_418 != 0) {
    return local_418 - local_424;
  }
  if (local_410 != 0) {
    if (local_410 == 5) {
      _DAT_1001496c = 9;
      _DAT_10014970 = 5;
      return -1;
    }
    __dosmaperr(local_410);
    return -1;
  }
LAB_00b38b95:
  if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*param_2 == '\x1a')) {
    return 0;
  }
  _DAT_1001496c = 0x1c;
  _DAT_10014970 = 0;
  return -1;
}

