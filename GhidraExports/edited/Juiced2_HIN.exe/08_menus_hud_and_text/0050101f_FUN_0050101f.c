// FUN_0050101f at 0050101f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0050101f(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int extraout_ECX;
  int *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_00;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int aiStack_c [2];
  
  FUN_00513d85();
  *(undefined4 *)(DAT_007992bc + 0x80) = 0;
  iVar1 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar1);
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x48) = 4;
  FUN_00519524();
  iVar1 = FUN_00516b31(-1);
  iVar1 = FUN_0051b07e(iVar1);
  if ((iVar1 == 0) && (iVar1 = FUN_005172a5(), iVar1 == 0)) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  }
  iVar1 = FUN_0056a1a0("Menu",0);
  aiStack_c[0] = 0;
  FUN_0047f22c(iVar1 + 0x5c);
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x80) = 0;
  FUN_005170f9();
  puVar4 = *(undefined4 **)(DAT_007992bc + 0x48);
  *puVar4 = 0;
  puVar4[2] = 0;
  puVar4[1] = 0;
  FUN_0040832a(0);
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_00401fb1();
  }
  iVar2 = FUN_00516b31(-1);
  *(undefined4 *)(iVar2 + 0x960) = 0;
  iVar2 = FUN_0056a1a0("DRIVERCLASS",0);
  if (iVar2 != 0) {
    iVar2 = -1;
    FUN_00516b31(-1);
    FUN_00564870(extraout_EDX,iVar2);
  }
  FUN_00555b10(iVar1,"change");
  FUN_00555b10(iVar1,"CharDebug");
  FUN_00555b10(iVar1,"gallery");
  iVar1 = DAT_007a08e8;
  piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  if (*piVar3 != 1) {
    *piVar3 = 1;
  }
  *(undefined4 *)((int)this + 0x70) = 0;
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar2);
  if ((((iVar2 != 0) && (*(int *)(iVar1 + 0x434) == 0)) && (*(char *)(extraout_ECX + 0x10) == '\0'))
     && (*(int *)(*(int *)(iVar1 + 0x374) + 0xd0) == 0)) {
    *(undefined4 *)((int)this + 0x70) = extraout_EDX_00;
  }
  if (*(int *)((int)*(void **)(DAT_007992bc + 100) + 0x884) == 0) {
    FUN_005182fd(*(void **)(DAT_007992bc + 100));
    iVar1 = DAT_007a08e8;
  }
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar2);
  if ((iVar2 == 0) || (*(int *)((int)this + 0x70) != 0)) {
    iVar1 = *(int *)(*(int *)(iVar1 + 0x4c) + 0x40);
    FUN_004ce916(extraout_ECX_00);
    aiStack_c[0] = FUN_00466e62(iVar1);
    if (aiStack_c[0] != 0) {
      FUN_004ced50(this_00,aiStack_c[0]);
      FUN_004668da(iVar1,0);
      FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
      FUN_004668da(iVar1,0);
    }
  }
  else if ((*(char *)(extraout_EDX_01 + 0x10) == '\x01') || (*(int *)(iVar1 + 0x434) != 0)) {
    FUN_004ce916(extraout_ECX_00);
    FUN_00466b44();
    puVar4 = (undefined4 *)FUN_005169e2();
    FUN_0045eb9e(puVar4);
    FUN_00516b31(-1);
    FUN_0051b23c(extraout_ECX_01);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
    _DAT_00780098 = 0xffffffff;
    _DAT_00780094 = 2;
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0xd0) != 0) {
      FUN_0040a185(0x43,0);
    }
    FUN_00555620("dealership");
  }
  else {
    FUN_0051ac35(extraout_ECX_00,extraout_EDX_01);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
  }
  piVar3 = FUN_0056f6d0();
  if (piVar3 != (int *)0x0) {
    piVar3 = FUN_0056f6d0();
    FUN_0056f650(piVar3);
  }
  *(undefined4 *)(DAT_007a08e8 + 0x4f0) = 0;
  FUN_00501b25();
  *(undefined4 *)((int)this + 0x6c) = 0;
  _DAT_007a47c4 = 0x3fa00000;
  piVar3 = (int *)FUN_0049d673();
  FUN_005b06e0(*(void **)(*piVar3 + 0x24),0x455ac000);
  FUN_0040c332(aiStack_c);
  if (*(int *)(DAT_007a0a7c + 0x30) != 0) {
    FUN_0045aa85(0);
  }
  iVar2 = 1;
  iVar1 = FUN_00516b31(-1);
  uVar5 = FUN_0051a689(iVar1,iVar2);
  if ((uVar5 == 0) || (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x28) != 0)) {
    *(undefined4 *)((int)this + 0x74) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x6c) = 1;
    iVar1 = FUN_004f98d7("JTV_PromoUnlocked");
    if (iVar1 != 0) {
      FUN_0056a540(extraout_ECX_02,param_1);
    }
  }
  return 1;
}

