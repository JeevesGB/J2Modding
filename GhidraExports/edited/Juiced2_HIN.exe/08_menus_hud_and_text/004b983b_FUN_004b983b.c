// FUN_004b983b at 004b983b

void FUN_004b983b(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  void *this_00;
  void *this_01;
  void *extraout_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  piVar4 = (int *)(param_1 + 0x24);
  uVar7 = 0;
  if ((*(int *)(param_1 + 0x28) - *piVar4) / 0x74 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar5 + 0x14 + *piVar4) == param_4) {
        FUN_004320d2();
        DebugBreak();
      }
      uVar7 = uVar7 + 1;
      iVar5 = iVar5 + 0x74;
    } while (uVar7 < (uint)((*(int *)(param_1 + 0x28) - *piVar4) / 0x74));
  }
  FUN_0049d82d();
  FUN_004c0590();
  iVar5 = *(int *)(param_3 + 0x14);
  if (iVar5 == 1) {
    piVar3 = FUN_00571db0();
    iVar5 = FUN_0056e300(0x158,0x10,0,0,piVar3);
    if (iVar5 != 0) {
      FUN_00545c00(this,1);
    }
    iVar5 = ((*(int *)(param_1 + 0x28) - *piVar4) / 0x74) * 0x74 + -0x74 + *piVar4;
    piVar3 = (int *)FUN_0042b5bf();
    iVar6 = *piVar3;
    if (iVar6 != *(int *)(iVar5 + 0x10)) {
      if (iVar6 != 0) {
        FUN_0056f0c0();
      }
      iVar2 = *(int *)(iVar5 + 0x10);
      *(int *)(iVar5 + 0x10) = iVar6;
      if (iVar2 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_00499328();
  }
  else if (iVar5 == 2) {
    piVar3 = FUN_00571db0();
    iVar5 = FUN_0056e300(0x214,0x10,0,0,piVar3);
    if (iVar5 != 0) {
      FUN_0049cdd8(this_00,param_3,1);
    }
    iVar5 = ((*(int *)(param_1 + 0x28) - *piVar4) / 0x74) * 0x74 + -0x74 + *piVar4;
    piVar3 = (int *)FUN_0042b5bf();
    iVar6 = *piVar3;
    if (iVar6 != *(int *)(iVar5 + 0x10)) {
      if (iVar6 != 0) {
        FUN_0056f0c0();
      }
      iVar2 = *(int *)(iVar5 + 0x10);
      *(int *)(iVar5 + 0x10) = iVar6;
      if (iVar2 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_00499328();
  }
  else if (iVar5 == 10) {
    piVar3 = FUN_00571db0();
    iVar6 = 0;
    iVar5 = FUN_0056e300(0x1b8,0x10,0,0,piVar3);
    if (iVar5 != 0) {
      iVar6 = FUN_0049d345(this_01,param_3);
    }
    if (iVar6 != 0) {
      if ((*(uint *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8) & 0x40000000) != 0) {
        FUN_0056f0d0();
        iVar6 = 0;
      }
      if (iVar6 != 0) {
        puVar1 = (uint *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6);
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
    }
    piVar3 = (int *)(((*(int *)(param_1 + 0x28) - *piVar4) / 0x74) * 0x74 + -100 + *piVar4);
    if (iVar6 != *piVar3) {
      if (iVar6 != 0) {
        FUN_0056f0c0();
      }
      iVar5 = *piVar3;
      *piVar3 = iVar6;
      if (iVar5 != 0) {
        FUN_0056f0d0();
      }
    }
    if (iVar6 != 0) {
      FUN_0056f0d0();
    }
  }
  else {
    if (iVar5 != 7) {
      DebugBreak();
      goto LAB_004b9b81;
    }
    piVar3 = FUN_00571db0();
    iVar5 = FUN_0056e300(0x244,0x10,0,0,piVar3);
    if (iVar5 != 0) {
      FUN_0049d257(extraout_ECX);
    }
    iVar5 = ((*(int *)(param_1 + 0x28) - *piVar4) / 0x74) * 0x74 + -0x74 + *piVar4;
    piVar3 = (int *)FUN_0042b5bf();
    iVar6 = *piVar3;
    if (iVar6 != *(int *)(iVar5 + 0x10)) {
      if (iVar6 != 0) {
        FUN_0056f0c0();
      }
      iVar2 = *(int *)(iVar5 + 0x10);
      *(int *)(iVar5 + 0x10) = iVar6;
      if (iVar2 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_00499328();
  }
  if (param_2 != 0) {
    *(int *)(*(int *)(((*(int *)(param_1 + 0x28) - *piVar4) / 0x74) * 0x74 + -100 + *piVar4) + 0x50)
         = param_2;
  }
  *(int *)(((*(int *)(param_1 + 0x28) - *piVar4) / 0x74) * 0x74 + -0x60 + *piVar4) = param_4;
LAB_004b9b81:
  FUN_004337fc();
  return;
}

