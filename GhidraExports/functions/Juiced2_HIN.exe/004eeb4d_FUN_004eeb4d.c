// FUN_004eeb4d at 004eeb4d

void __thiscall FUN_004eeb4d(void *this,int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  char *pcVar9;
  void *pvVar10;
  char *pcVar11;
  undefined1 auStack_6c [4];
  int local_68;
  void *local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  local_58 = param_1;
  iVar3 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar3);
  iVar3 = DAT_007a08e8;
  iVar4 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  *(int *)((int)this + 0xc) = iVar4;
  local_5c = **(int **)(*(int *)(iVar3 + 0x4c) + 0x40);
  iVar3 = (int)*(short *)(*(int *)(iVar4 + 0x2a8) + 0x2548 + *(int *)((int)this + 0x10) * 2);
  *(int *)((int)this + 0x80) = iVar3;
  *(int *)((int)this + 0x84) = iVar3;
  iVar3 = FUN_0056a1a0("MENU",0);
  local_68 = iVar3;
  if (iVar3 != 0) {
    FUN_00554130(iVar3);
    iVar4 = local_5c;
    if ((*(byte *)((*(int *)((int)this + 0x10) + 0xc) * 0x14 + local_5c) & 1) != 0) {
      FUN_00554510(iVar3,0x42fe0000,(char *)0x0);
    }
    piVar1 = (int *)(*(int *)((int)this + 0x10) * 0x14 + 0xe0 + iVar4);
    iVar3 = piVar1[1] - *piVar1 >> 2;
    local_64 = (void *)0x0;
    param_1 = local_58;
    local_54 = iVar3;
    if (0 < iVar3) {
      do {
        pvVar10 = local_64;
        local_60 = FUN_00462d1a(local_64,local_5c);
        if (local_60 == 0) {
          puVar5 = (uint *)FUN_00462bc4(extraout_ECX,(int)pvVar10,local_5c);
          FUN_006b94b0(puVar5,"ROOF_UP");
LAB_004eed42:
          FUN_00554510(local_68,(float)(int)pvVar10,(char *)0x0);
        }
        else {
          puVar5 = (uint *)FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
          puVar5 = FUN_006b94b0(puVar5,"ROOF_DOWN");
          if (puVar5 != (uint *)0x0) goto LAB_004eed42;
          puVar5 = (uint *)FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
          puVar5 = FUN_006b94b0(puVar5,"ROOF_HARD");
          if (puVar5 != (uint *)0x0) goto LAB_004eed42;
          puVar5 = (uint *)FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
          puVar5 = FUN_006b94b0(puVar5,"Remove");
          if (puVar5 != (uint *)0x0) goto LAB_004eed42;
          builtin_strncpy(local_50,"carmenulogos_",0xe);
          pcVar6 = FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
          pcVar7 = pcVar6;
          do {
            cVar2 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar11 = (char *)((int)&local_54 + 3);
          do {
            pcVar9 = pcVar11 + 1;
            pcVar11 = pcVar11 + 1;
          } while (*pcVar9 != '\0');
          pcVar9 = pcVar6;
          for (uVar8 = (uint)((int)pcVar7 - (int)pcVar6) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
            pcVar9 = pcVar9 + 4;
            pcVar11 = pcVar11 + 4;
          }
          for (uVar8 = (int)pcVar7 - (int)pcVar6 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar11 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            pcVar11 = pcVar11 + 1;
          }
          FUN_00554d50(local_68,local_50,local_50,0,(float)(int)local_64,(char *)0x0,0,-1);
          pvVar10 = local_64;
          iVar3 = local_54;
        }
        if (*(void **)((int)this + 0x84) == pvVar10) {
          FUN_00555530((uint)pvVar10);
          pvVar10 = local_64;
        }
        local_64 = (void *)((int)pvVar10 + 1);
        param_1 = local_58;
      } while ((int)local_64 < iVar3);
    }
  }
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 < 8) {
    if (iVar3 == 7) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 1) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 2) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 3) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 4) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 5) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 6) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
  }
  else {
    if (iVar3 == 8) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 9) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 0xd) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 0x10) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
    if (iVar3 == 0x11) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
      goto LAB_004eef30;
    }
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
LAB_004eef30:
  FUN_0054bf30((void *)0x1,iVar3);
  FUN_004593f7(*(void **)((int)this + 0xc),1);
  *(undefined4 *)((int)this + 0x88) = 0xffffffff;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0x3e99999a;
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

