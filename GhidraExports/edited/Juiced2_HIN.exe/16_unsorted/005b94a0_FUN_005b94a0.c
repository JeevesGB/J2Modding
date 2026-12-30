// FUN_005b94a0 at 005b94a0

undefined4 __thiscall FUN_005b94a0(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int unaff_ESI;
  int *piVar8;
  void *apvStack_c [2];
  
  apvStack_c[0] = this;
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x48c,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005b9870();
  }
  *(undefined4 *)((int)this + 0xc) = uVar4;
  iVar3 = (**(code **)(*param_1 + 0x10))();
  if (iVar3 == 0) {
    pcVar5 = (char *)(**(code **)(*param_1 + 4))();
    pcVar7 = pcVar5;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if ((uint)((int)pcVar7 - (int)(pcVar5 + 1)) < 0x40) {
      pcVar7 = *(char **)((int)this + 0xc);
      do {
        cVar1 = *pcVar5;
        *pcVar7 = cVar1;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
  }
  FUN_005b99c0(*(int *)((int)this + 4),*(int *)((int)this + 0xc) + 0x88);
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x14))
                            (apvStack_c,*(int *)((int)this + 0xc) + 0x88);
  iVar3 = *piVar2;
  piVar8 = (int *)(*(int *)((int)this + 0xc) + 0x488);
  if (iVar3 != *piVar8) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = *piVar8;
    *piVar8 = *piVar2;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar6 = InterlockedDecrement(piVar2 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (unaff_ESI != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(unaff_ESI + 8) + 4) + 8 + unaff_ESI);
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar3 = *(int *)((int)this + 4);
  if (*(uint *)(iVar3 + 0x58) < 0x13) {
    *(undefined4 *)(iVar3 + 8 + *(uint *)(iVar3 + 0x58) * 4) = *(undefined4 *)((int)this + 0xc);
    *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
  }
  return 1;
}

