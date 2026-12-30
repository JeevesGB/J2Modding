// FUN_00425d7e at 00425d7e

void FUN_00425d7e(char *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int extraout_EDX;
  char *extraout_EDX_00;
  char *extraout_EDX_01;
  undefined4 *unaff_EDI;
  double dVar9;
  undefined1 auStack_220 [4];
  uint *local_21c;
  int local_218;
  char *local_214;
  char local_210 [256];
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_220;
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = CUserData::vftable;
  piVar1 = unaff_EDI + 2;
  unaff_EDI[3] = 0;
  *piVar1 = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[6] = 0;
  local_214 = param_1;
  unaff_EDI[3] = *piVar1;
  do {
    while (iVar3 = FUN_00425d5b((int)unaff_EDI), iVar3 != 0) {
      if (unaff_EDI[6] != extraout_EDX) goto LAB_00425fc5;
      param_1 = param_1 + 1;
    }
    if (unaff_EDI[6] != extraout_EDX) break;
    for (; (iVar3 = FUN_00425d5b((int)unaff_EDI), iVar3 == 0 && (*param_1 != '='));
        param_1 = param_1 + 1) {
      *extraout_EDX_00 = *param_1;
    }
    local_21c = (uint *)0x0;
    *extraout_EDX_00 = '\0';
    do {
      iVar3 = __stricmp(local_110,(&PTR_s_UNKNOWN_00776d3c)[(int)local_21c * 2]);
      if (iVar3 == 0) {
        local_21c = *(uint **)(&DAT_00776d38 + (int)local_21c * 8);
        if (local_21c != (uint *)0x2c) goto LAB_00425e6d;
        break;
      }
      local_21c = (uint *)((int)local_21c + 1);
    } while (local_21c < 0x2c);
    FUN_004320d2();
    local_21c = (uint *)0x0;
LAB_00425e6d:
    if (*param_1 != '=') {
      while (iVar3 = FUN_00425d5b((int)unaff_EDI), iVar3 != 0) {
        param_1 = param_1 + 1;
      }
      if ((*param_1 != '=') && (local_21c == (uint *)0x2c)) {
        FUN_004320d2();
        local_21c = (uint *)0x0;
      }
    }
    do {
      param_1 = param_1 + 1;
      iVar3 = FUN_00425d5b((int)unaff_EDI);
    } while (iVar3 != 0);
    local_218 = 0;
    while (iVar3 = FUN_00425d5b((int)unaff_EDI), iVar3 == 0) {
      cVar2 = *param_1;
      if ((((cVar2 < '0') || ('9' < cVar2)) && (cVar2 != '.')) && (cVar2 != '-')) {
        local_218 = 1;
      }
      *extraout_EDX_01 = cVar2;
      param_1 = param_1 + 1;
    }
    *extraout_EDX_01 = '\0';
    puVar4 = (undefined4 *)FUN_00571ed0();
    puVar5 = (uint *)FUN_0056e300(0xc,0x10,0,0,puVar4);
    if (puVar5 == (uint *)0x0) {
      local_21c = (uint *)0x0;
    }
    else {
      *puVar5 = (uint)local_21c;
      puVar5[1] = 0;
      local_21c = puVar5;
    }
    if (local_218 == 0) {
      local_21c[1] = 0;
      dVar9 = _atof(local_210);
      local_21c[2] = (uint)(float)dVar9;
    }
    else {
      pcVar6 = local_210;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      local_218 = (int)pcVar6 - (int)(local_210 + 1);
      puVar4 = (undefined4 *)FUN_00571ed0();
      pcVar7 = (char *)FUN_0056e300(local_218 + 1,0x10,0,0,puVar4);
      local_21c[1] = (uint)pcVar7;
      pcVar6 = local_210;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar7 = cVar2;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
    }
    iVar3 = unaff_EDI[4];
    if (unaff_EDI[3] == *piVar1 + iVar3 * 4) {
      uVar8 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar8 = 1;
      }
      FUN_00499865(uVar8);
    }
    puVar4 = (undefined4 *)unaff_EDI[3];
    unaff_EDI[3] = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_21c;
    }
  } while (unaff_EDI[6] == 0);
LAB_00425fc5:
  __security_check_cookie(local_c ^ (uint)auStack_220);
  return;
}

