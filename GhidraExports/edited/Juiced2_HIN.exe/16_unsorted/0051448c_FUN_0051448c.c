// FUN_0051448c at 0051448c

undefined4 __thiscall FUN_0051448c(void *this,int param_1)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  void *this_00;
  int extraout_EDX;
  
  iVar5 = *(int *)(param_1 + 0x148);
  iVar3 = FUN_00516b31(-1);
  iVar4 = FUN_0051b2ba(iVar3);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar3 + 0x7f4) = 0;
  }
  iVar3 = FUN_00516b31(-1);
  if (*(char *)(iVar3 + 0x7f4) == '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0xc,0);
  if (iVar5 == 0xc) {
    if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x79) & 1) != 0) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  }
  if (iVar5 == 5) {
    iVar3 = *(int *)((int)this + 0x90) + 3;
    iVar4 = FUN_00516b31(-1);
    bVar2 = FUN_0051b1c8(iVar3,iVar4,*(int *)((int)this + 0x8c));
    if (((CONCAT31(extraout_var,bVar2) == 0) && (*(char *)(iVar4 + 0x7f4) != '\0')) &&
       (iVar3 <= *(int *)(iVar4 + 4))) {
      FUN_005520a0(0,0);
      iVar3 = 1;
      iVar5 = FUN_00516b31(-1);
      FUN_0051b20a(this_00,iVar5,iVar3);
      iVar5 = FUN_00516b31(-1);
      *(char *)(iVar5 + 0x7f4) = *(char *)(iVar5 + 0x7f4) + -1;
      iVar5 = *(int *)(*(int *)(*(int *)((int)this + 0x90) * 0x4c + 0x24 +
                               *(int *)((int)this + 0x6c)) + 0x2c8 +
                      *(int *)((int)this + 0x8c) * 0x74);
      if (*(int *)(iVar5 + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(iVar5 + 0x48),1.0,0.0,0);
      FUN_0047f22c(iVar5 + 0x5c);
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_00514904();
      return 1;
    }
    FUN_005520a0(0,0);
  }
  if (iVar5 == 1) {
    iVar3 = *(int *)((int)this + 0x3c);
    if (iVar3 == 0) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00514821(0);
    *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + -1;
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
    FUN_004b9dc0(iVar3 + -1,0);
    FUN_00514821(1);
  }
  if (iVar5 == 2) {
    iVar3 = *(int *)((int)this + 0x3c);
    if (*(int *)((int)this + 0x94) + -1 <= iVar3) {
      return 1;
    }
    iVar4 = FUN_00516b31(-1);
    if (*(int *)(iVar4 + 4) + -3 <= extraout_EDX) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00514821(0);
    *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + 1;
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
    FUN_004b9dc0(iVar3 + 1,0);
    FUN_00514821(1);
  }
  if (iVar5 == 3) {
    if (*(int *)((int)this + 0x8c) < 1) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00514821(0);
    *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + -1;
    FUN_00514821(1);
  }
  if ((iVar5 == 4) && (*(int *)((int)this + 0x8c) < 3)) {
    FUN_005520a0(0,0);
    FUN_00514821(0);
    *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
    FUN_00514821(1);
  }
  return 1;
}

