// FUN_005137c2 at 005137c2

undefined4 __thiscall FUN_005137c2(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar7;
  void *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_EDX;
  
  iVar7 = *(int *)(param_1 + 0x148);
  iVar5 = FUN_00516b31(-1);
  iVar6 = FUN_0051b297(this_00,iVar5);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar5 + 0x7e6) = 0;
  }
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0xc,0);
  iVar5 = FUN_00516b31(-1);
  if ((*(char *)(iVar5 + 0x7e6) == '\0') ||
     (bVar4 = FUN_0051b18a(extraout_ECX,iVar5), CONCAT31(extraout_var,bVar4) != 0)) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if (iVar7 == 0xc) {
    if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x79) & 1) != 0) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  }
  if (iVar7 == 5) {
    iVar5 = FUN_00516b31(-1);
    bVar4 = FUN_0051b18a(extraout_ECX_00,iVar5);
    if ((CONCAT31(extraout_var_00,bVar4) == 0) && ((bool)*(char *)(iVar5 + 0x7e6) != bVar4)) {
      FUN_005520a0(0,0);
      iVar7 = FUN_00516b31(-1);
      puVar3 = (uint *)(iVar7 + 0x7e8 + (extraout_EDX >> 5) * 4);
      *puVar3 = *puVar3 | 1 << ((byte)extraout_EDX & 0x1f);
      iVar7 = FUN_00516b31(-1);
      *(char *)(iVar7 + 0x7e6) = *(char *)(iVar7 + 0x7e6) + -1;
      iVar7 = *(int *)(*(int *)(*(int *)((int)this + 0x90) * 0x4c + 0x24 +
                               *(int *)((int)this + 0x6c)) + 0x254 +
                      *(int *)((int)this + 0x8c) * 0x74);
      if (*(int *)(iVar7 + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(iVar7 + 0x48),1.0,0.0,0);
      FUN_0047f22c(iVar7 + 0x5c);
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_00513cfc();
      return 1;
    }
    FUN_005520a0(0,0);
  }
  if (iVar7 == 1) {
    iVar5 = *(int *)((int)this + 0x3c);
    if (iVar5 == 0) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00513bd7(param_1,0);
    piVar2 = (int *)((int)this + 0x90);
    *piVar2 = *piVar2 + -1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x8c) + *piVar2 * 4;
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
    FUN_004b9dc0(iVar5 + -1,0);
    FUN_00513bd7(param_1,1);
  }
  if (iVar7 == 2) {
    iVar5 = *(int *)((int)this + 0x3c);
    if (*(int *)((int)this + 0x9c) <=
        *(int *)((int)this + 0x8c) + 4 + *(int *)((int)this + 0x90) * 4) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00513bd7(param_1,0);
    *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x8c) + *(int *)((int)this + 0x90) * 4;
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
    FUN_004b9dc0(iVar5 + 1,0);
    FUN_00513bd7(param_1,1);
  }
  if (iVar7 == 3) {
    if (*(int *)((int)this + 0x8c) < 1) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00513bd7(param_1,0);
    *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + -1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x8c) + *(int *)((int)this + 0x90) * 4;
    FUN_00513bd7(param_1,1);
  }
  if (((iVar7 == 4) && (*(int *)((int)this + 0x8c) < 3)) &&
     (*(int *)((int)this + 0x8c) + 1 + *(int *)((int)this + 0x90) * 4 < *(int *)((int)this + 0x9c)))
  {
    FUN_005520a0(0,0);
    FUN_00513bd7(param_1,0);
    *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x8c) + *(int *)((int)this + 0x90) * 4;
    FUN_00513bd7(param_1,1);
  }
  return 1;
}

