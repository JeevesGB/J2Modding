// strtoxl at 005d9f61

/* Library Function - Single Match
    _strtoxl
   
   Library: Visual Studio 2003 Release */

uint __cdecl strtoxl(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  pthreadlocinfo ptVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  uint local_8;
  
  iVar2 = FUN_005db121();
  ptVar3 = *(pthreadlocinfo *)(iVar2 + 100);
  if (ptVar3 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar3 = ___updatetlocinfo();
  }
  local_8 = 0;
  bVar7 = *param_1;
  pbVar1 = param_1;
  while( true ) {
    pbVar8 = pbVar1 + 1;
    if ((int)ptVar3->lc_category[1].refcount < 2) {
      uVar4 = *(byte *)((int)ptVar3->lc_category[3].refcount + (uint)bVar7 * 2) & 8;
    }
    else {
      uVar4 = ___isctype_mt(ptVar3,(uint)bVar7,8);
    }
    if (uVar4 == 0) break;
    bVar7 = *pbVar8;
    pbVar1 = pbVar8;
  }
  if (bVar7 == 0x2d) {
    param_4 = param_4 | 2;
LAB_005d9fc8:
    bVar7 = *pbVar8;
    pbVar8 = pbVar1 + 2;
  }
  else if (bVar7 == 0x2b) goto LAB_005d9fc8;
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (bVar7 != 0x30) {
      param_3 = 10;
      goto LAB_005da02b;
    }
    if ((*pbVar8 != 0x78) && (*pbVar8 != 0x58)) {
      param_3 = 8;
      goto LAB_005da02b;
    }
    param_3 = 0x10;
  }
  if (((param_3 == 0x10) && (bVar7 == 0x30)) && ((*pbVar8 == 0x78 || (*pbVar8 == 0x58)))) {
    bVar7 = pbVar8[1];
    pbVar8 = pbVar8 + 2;
  }
LAB_005da02b:
  uVar4 = (uint)(0xffffffff / (ulonglong)param_3);
  do {
    if ((*(ushort *)(PTR_DAT_00ae9c40 + (uint)bVar7 * 2) & 4) == 0) {
      if ((*(ushort *)(PTR_DAT_00ae9c40 + (uint)bVar7 * 2) & 0x103) == 0) {
LAB_005da097:
        pbVar8 = pbVar8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (undefined4 *)0x0) {
            pbVar8 = param_1;
          }
          local_8 = 0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && (0x80000000 < local_8)) ||
                  (((param_4 & 2) == 0 && (0x7fffffff < local_8)))))))) {
          puVar5 = (undefined4 *)FUN_005dcc34();
          *puVar5 = 0x22;
          if ((param_4 & 1) == 0) {
            local_8 = ((param_4 & 2) != 0) + 0x7fffffff;
          }
          else {
            local_8 = 0xffffffff;
          }
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pbVar8;
        }
        if ((param_4 & 2) == 0) {
          return local_8;
        }
        return -local_8;
      }
      if (((char)bVar7 < 'a') || ('z' < (char)bVar7)) {
        iVar2 = (int)(char)bVar7;
      }
      else {
        iVar2 = (char)bVar7 + -0x20;
      }
      uVar6 = iVar2 - 0x37;
    }
    else {
      uVar6 = (int)(char)bVar7 - 0x30;
    }
    if (param_3 <= uVar6) goto LAB_005da097;
    if ((local_8 < uVar4) ||
       ((local_8 == uVar4 && (uVar6 <= (uint)(0xffffffff % (ulonglong)param_3))))) {
      local_8 = local_8 * param_3 + uVar6;
      param_4 = param_4 | 8;
    }
    else {
      param_4 = param_4 | 0xc;
    }
    bVar7 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while( true );
}

