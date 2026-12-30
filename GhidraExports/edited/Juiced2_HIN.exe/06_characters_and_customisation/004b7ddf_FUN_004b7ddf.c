// FUN_004b7ddf at 004b7ddf

undefined4 __thiscall FUN_004b7ddf(void *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  puVar3 = FUN_004ace01();
  FUN_004ace01();
  iVar4 = FUN_004ace4f((int)(puVar3 + 3));
  FUN_004f1cb2();
  FUN_004f1cb2();
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) {
    FUN_0040ac79("SplitScreen_CreateAvatar1");
    FUN_0040ad0d("SplitScreen_CreateAvatar1");
    FUN_004ff12f((int *)((int)this + 0x20),&local_38);
    puVar5 = (undefined4 *)FUN_0040ac79("SplitScreen_CreateAvatar2");
    local_38 = *puVar5;
    local_34 = puVar5[1];
    local_30 = puVar5[2];
    puVar5 = (undefined4 *)FUN_0040ad0d("SplitScreen_CreateAvatar2");
    local_28 = *puVar5;
    local_24 = puVar5[1];
    local_20 = puVar5[2];
    FUN_004ff12f((int *)((int)this + 0x98),&local_38);
  }
  FUN_004ace01();
  iVar6 = *(int *)(param_1 + 0x148);
  if (iVar6 == 3) {
    piVar1 = (int *)((int)this + 0x100);
    if (*piVar1 < 1) goto LAB_004b8111;
    *piVar1 = *piVar1 + -1;
    FUN_004ff2f9();
    FUN_004f3ee7(*(int **)((int)this + 0x14),*(int **)(*(int *)((int)this + 0x50c) + *piVar1 * 4));
    pvVar2 = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
    FUN_004fefb2(pvVar2,(int)this + 0x20,*(undefined4 **)((int)pvVar2 + 8),
                 *(int **)((int)this + 0x14),(int *)0x0,0,0);
    FUN_004fdf94(*(int **)((int)this + 0x18),0);
  }
  else {
    if (iVar6 != 4) {
      if (iVar6 == 7) {
        iVar6 = *(int *)((int)this + 0xfc);
        if (*(int *)(iVar6 + 0x5c + (uint)(*(uint *)(iVar6 + 100) < *(uint *)(iVar6 + 0x68)) * 4) !=
            0) {
          FUN_004f3ee7(*(int **)(*(int *)puVar3[0xc] + 0x50),*(int **)((int)this + 0x14));
          FUN_004f3ee7((int *)((int)this + 0x10c),*(int **)((int)this + 0x8c));
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"splitscreen_carsel");
        }
      }
      else if (iVar6 == 0xc) {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_RivalSel_multi");
        FUN_0047f22c(*(int *)((int)this + 0xfc) + 0x5c);
        FUN_004aeae5();
        iVar8 = 1;
        uVar7 = extraout_ECX;
        iVar6 = FUN_004a99a3();
        FUN_004aa90b(uVar7,iVar6,iVar8);
      }
      goto LAB_004b8111;
    }
    if ((*(int *)((int)this + 0x510) - *(int *)((int)this + 0x50c) >> 2) + -1 <=
        *(int *)((int)this + 0x100)) goto LAB_004b8111;
    *(int *)((int)this + 0x100) = *(int *)((int)this + 0x100) + 1;
    FUN_004ff2f9();
    FUN_004f3ee7(*(int **)((int)this + 0x14),
                 *(int **)(*(int *)((int)this + 0x50c) + *(int *)((int)this + 0x100) * 4));
    pvVar2 = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
    FUN_004fefb2(pvVar2,(int)this + 0x20,*(undefined4 **)((int)pvVar2 + 8),
                 *(int **)((int)this + 0x14),(int *)0x0,0,0);
    FUN_004fdf94(*(int **)((int)this + 0x18),0);
  }
  FUN_004f1a45((int)this + 0xc,(undefined1 *)0x1,0,DAT_0078f290);
  FUN_0040ac79("SplitScreen_CreateAvatar1");
  FUN_0040ad0d("SplitScreen_CreateAvatar1");
  FUN_004ff12f((int *)((int)this + 0x20),&local_28);
LAB_004b8111:
  if (iVar4 == 3) {
    if (*(int *)((int)this + 0x104) < 1) {
      return 1;
    }
    iVar4 = *(int *)((int)this + 0xfc);
    if (*(int *)(iVar4 + 0x5c + (uint)(*(uint *)(iVar4 + 100) < *(uint *)(iVar4 + 0x68)) * 4) == 0)
    {
      return 1;
    }
    iVar4 = *(int *)((int)this + 0x104) + -1;
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 != 5) {
        return 1;
      }
      iVar4 = *(int *)((int)this + 0xfc);
      if (*(int *)(iVar4 + 0x5c + (uint)(*(uint *)(iVar4 + 100) < *(uint *)(iVar4 + 0x68)) * 4) != 0
         ) {
        return 1;
      }
      FUN_0047f22c(iVar4 + 0x5c);
      return 1;
    }
    if ((*(int *)((int)this + 0x510) - *(int *)((int)this + 0x50c) >> 2) + -1 <=
        *(int *)((int)this + 0x104)) {
      return 1;
    }
    iVar4 = *(int *)((int)this + 0xfc);
    if (*(int *)(iVar4 + 0x5c + (uint)(*(uint *)(iVar4 + 100) < *(uint *)(iVar4 + 0x68)) * 4) == 0)
    {
      return 1;
    }
    iVar4 = *(int *)((int)this + 0x104) + 1;
  }
  *(int *)((int)this + 0x104) = iVar4;
  FUN_004ff2f9();
  FUN_004f3ee7(*(int **)((int)this + 0x8c),
               *(int **)(*(int *)((int)this + 0x50c) + *(int *)((int)this + 0x104) * 4));
  pvVar2 = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
  FUN_004fefb2(pvVar2,(int *)((int)this + 0x98),*(undefined4 **)((int)pvVar2 + 8),
               *(int **)((int)this + 0x8c),(int *)0x0,0,0);
  FUN_004fdf94(*(int **)((int)this + 0x90),0);
  FUN_004f1a45((int)this + 0x84,(undefined1 *)0x1,0,DAT_0078f290);
  FUN_0040ac79("SplitScreen_CreateAvatar2");
  FUN_0040ad0d("SplitScreen_CreateAvatar2");
  FUN_004ff12f((int *)((int)this + 0x98),&local_28);
  return 1;
}

