// FUN_0051c3af at 0051c3af

void __thiscall FUN_0051c3af(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  char cStack_91;
  char local_90 [4];
  char acStack_8c [128];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_dc;
  piVar2 = FUN_00571db0();
  local_dc = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar2);
  if (local_dc == (undefined4 *)0x0) {
    local_dc = (undefined4 *)0x0;
  }
  else {
    *local_dc = CMarkerParse::vftable;
  }
  iVar6 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38);
  uVar11 = 0;
  if (*(int *)(iVar6 + 0x10) == 0) {
    local_d0 = 0.0;
    local_cc = 0.0;
    local_c8 = 0.0;
  }
  else {
    pfVar3 = (float *)FUN_00492f90(*(int *)(iVar6 + 0x10));
    local_d0 = *pfVar3;
    local_cc = pfVar3[1];
    local_c8 = pfVar3[2];
  }
  iVar6 = param_1 * 0x10;
  local_d4 = (undefined4 *)((int)this + iVar6 + 200);
  local_d8 = (undefined4 *)((int)this + iVar6 + 8);
  *(undefined4 *)((int)this + iVar6 + 0xcc) = *local_d4;
  *(undefined4 *)((int)this + iVar6 + 0xc) = *local_d8;
  local_c0 = uVar11;
  local_bc = uVar11;
  local_b8 = uVar11;
  if (*(int *)(&DAT_0076c600 + iVar6) != 0) {
    FUN_00570730(*local_d8,local_90,"Markers\\Marker_%s");
    if (*(int *)(&DAT_0076c5f8 + iVar6) == 0) {
      pcVar9 = &cStack_91;
      do {
        pcVar4 = pcVar9 + 1;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar4 != '\0');
      pcVar9[0] = '_';
      pcVar9[1] = '\0';
      pcVar9 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                  *DAT_007992b4 * 4) + 0x10);
      pcVar4 = pcVar9;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar10 = &cStack_91;
      do {
        pcVar7 = pcVar10 + 1;
        pcVar10 = pcVar10 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar9;
      for (uVar5 = (uint)((int)pcVar4 - (int)pcVar9) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar10 = pcVar10 + 4;
      }
      iVar8 = *(int *)(&DAT_0076c5fc + iVar6);
      for (uVar5 = (int)pcVar4 - (int)pcVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar10 = pcVar10 + 1;
      }
      if (iVar8 != 0) {
        pcVar9 = &cStack_91;
        do {
          pcVar4 = pcVar9 + 1;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar4 != '\0');
        pcVar9[0] = '_';
        pcVar9[1] = '\0';
        pcVar9 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                    *DAT_007992b4 * 4) + 0x14);
        pcVar4 = pcVar9;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar10 = &cStack_91;
        do {
          pcVar7 = pcVar10 + 1;
          pcVar10 = pcVar10 + 1;
        } while (*pcVar7 != '\0');
        pcVar7 = pcVar9;
        for (uVar5 = (uint)((int)pcVar4 - (int)pcVar9) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = (int)pcVar4 - (int)pcVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
    }
    pcVar9 = &cStack_91;
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    builtin_strncpy(pcVar4 + 1,".txt",5);
    iVar8 = 0;
    if (0 < *(int *)(&DAT_0076c600 + iVar6)) {
      do {
        local_a8 = local_c8 + DAT_0078b748;
        local_b0 = local_d0;
        local_ac = local_cc;
        local_a0 = local_c0;
        local_9c = local_bc;
        local_98 = local_b8;
        FUN_0052460f();
        FUN_0052460f();
        local_d0 = local_d0 + DAT_00772ba8;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(&DAT_0076c600 + iVar6));
    }
    FUN_0051c7ce(*(void **)(&DAT_0076c600 + iVar6),local_dc,local_90,(int)local_d4);
  }
  if (local_dc != (undefined4 *)0x0) {
    (**(code **)*local_dc)(1);
  }
  __security_check_cookie(local_c ^ (uint)&local_dc);
  return;
}

