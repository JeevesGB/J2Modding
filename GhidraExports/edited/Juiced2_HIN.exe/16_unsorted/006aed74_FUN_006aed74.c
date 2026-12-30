// FUN_006aed74 at 006aed74

undefined4 __thiscall FUN_006aed74(void *this,int param_1)

{
  int *piVar1;
  short *psVar2;
  longlong *plVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  void *this_00;
  undefined3 extraout_var;
  int iVar7;
  longlong lVar8;
  ushort uVar9;
  
  if (param_1 == 0) {
    uVar5 = FUN_006a9f13((int)this,-0x189);
  }
  else if ((*(int *)((int)this + 0x40) == 0) || (*(int *)(*(int *)((int)this + 0x40) + 0xd0) == 0))
  {
    uVar5 = 0xfffffe77;
  }
  else {
    iVar6 = FUN_006a8793();
    lVar8 = FUN_006a8a94(iVar6);
    uVar9 = 0x400;
    this_00 = (void *)FUN_006a8793();
    bVar4 = FUN_006a8a68(this_00,uVar9);
    if (CONCAT31(extraout_var,bVar4) == 0) {
      iVar6 = *(int *)(*(int *)((int)this + 0x40) + 0xd0);
      *(float *)(iVar6 + 0x20) = *(float *)(param_1 + 0x14) + *(float *)(iVar6 + 0x20);
      piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x18);
      *piVar1 = *piVar1 + *(int *)(param_1 + 0x10);
      iVar6 = *(int *)(*(int *)((int)this + 0x40) + 0xd0);
      iVar7 = 0;
      *(float *)(iVar6 + 0x28) = *(float *)(param_1 + 0x1c) + *(float *)(iVar6 + 0x28);
      psVar2 = (short *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x24);
      *psVar2 = *psVar2 + 1;
      psVar2 = (short *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x1c);
      *psVar2 = *psVar2 + 1;
      psVar2 = (short *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x2c);
      *psVar2 = *psVar2 + 1;
      iVar6 = *(int *)(*(int *)((int)this + 0x40) + 0xd0);
      if (*(int *)(iVar6 + 0x3c) == 0 && *(int *)(iVar6 + 0x40) == 0) {
        *(longlong *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x3c) = lVar8;
      }
      iVar6 = *(int *)(*(int *)((int)this + 0x40) + 0xd0);
      plVar3 = (longlong *)(iVar6 + 0x4c);
      if (*(int *)plVar3 != 0 || *(int *)(iVar6 + 0x50) != 0) {
        iVar7 = (int)(lVar8 - *plVar3);
      }
      piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x30);
      *piVar1 = *piVar1 + iVar7;
      piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x34);
      *piVar1 = *piVar1 + iVar7;
      piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x38);
      *piVar1 = *piVar1 + iVar7;
      if ((*(int *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x14) == 1) &&
         (iVar6 = *(int *)(*(int *)(*(int *)((int)this + 0x40) + 0x1c) + 0x38), iVar6 != 0)) {
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + iVar7;
        *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + iVar7;
      }
      *(longlong *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x4c) = lVar8;
      *(longlong *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x44) = lVar8;
      iVar6 = *(int *)(*(int *)((int)this + 0x40) + 0xd0);
      if ((((40000 < *(ushort *)(iVar6 + 0x1c)) || (40000 < *(ushort *)(iVar6 + 0x24))) ||
          (40000 < *(ushort *)(iVar6 + 0x2c))) && (*(void **)((int)this + 0x2c) != (void *)0x0)) {
        FUN_006b09d0(*(void **)((int)this + 0x2c),*(undefined4 *)((int)this + 0x48));
        FUN_006ae420(this,*(int *)((int)this + 0x3c));
      }
    }
    else {
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x18) = 0;
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x20) = 0;
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x28) = 0;
      *(undefined2 *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x24) = 0;
      *(undefined2 *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x1c) = 0;
      *(undefined2 *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x2c) = 0;
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x30) = 0;
      iVar6 = *(int *)(*(int *)((int)this + 0x40) + 0xd0);
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      *(undefined4 *)(iVar6 + 0x50) = 0;
    }
    uVar5 = 0;
  }
  return uVar5;
}

