// FUN_0050de77 at 0050de77

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0050de77(void *this,int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  int local_40;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar3 = *(int *)(param_1 + 0x148);
  FUN_0056a1a0("MENU",0);
  FUN_0056a230("ONLINE",0);
  FUN_0050efcc();
  FUN_0050fe64((int)this);
  FUN_0050fe64((int)this);
  if (*(int *)((int)this + 0x28) != 0) {
    FUN_0050e22a((int)this);
    return 1;
  }
  if ((iVar3 == 3) || (iVar3 == 4)) {
    FUN_0050ff08((float)this,param_1);
  }
  piVar2 = (int *)FUN_004183d1();
  iVar5 = *(int *)(*piVar2 + 0x1f0);
  if (local_40 != 0) {
    InterlockedDecrement((LONG *)(local_40 + 4));
  }
  if (iVar5 != 0) {
    *(undefined4 *)((int)this + 0x3c) = 1000;
    FUN_0050ff08((float)this,param_1);
    piVar2 = (int *)FUN_004183d1();
    *(undefined4 *)(*piVar2 + 0x1f0) = 0;
    if (this != (void *)0x0) {
      InterlockedDecrement((LONG *)((int)this + 4));
    }
  }
  if ((iVar3 == 0xc) && (*(int *)((int)this + 0x50) == 0)) {
    FUN_004152a3((void *)0x0,"ObjectiveSelect",1,0,0);
    _DAT_0077fd6c = 1;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"ViewGoals");
    return 1;
  }
  piVar2 = (int *)((int)this + 0xc);
  if (*piVar2 == 1) {
    *piVar2 = -1;
  }
  else {
    if (iVar3 != 5) {
      return 1;
    }
    iVar3 = *(int *)((int)this + 0x18);
    if ((iVar3 == 0) ||
       (((*(int *)(iVar3 + 0x28) == 2 && (*(char *)(iVar3 + 0x4c) < '\x02')) ||
        (*(int *)((int)this + 0x1c) != 0)))) {
      FUN_005520a0(0,0);
      return 1;
    }
    if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
      piVar4 = (int *)FUN_00516b55();
      iVar3 = *(int *)((int)this + 0x18);
      iVar5 = FUN_00517dd4(piVar4);
      if (iVar5 + 1 < (int)*(char *)(iVar3 + 0x24)) {
        FUN_0040c3eb(local_18);
        FUN_0040c3eb(local_28);
        FUN_0040c436(local_38);
        FUN_005513a0(2,local_38,local_28,local_18,0,0);
        if (local_38[0] != 0) {
          FUN_0056e3b0(local_38[0]);
        }
        local_38[0] = local_18[0];
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
          local_38[0] = local_18[0];
        }
      }
      else {
        if (*(int *)(iVar3 + 0x28) != 2) goto LAB_0050dfc0;
        piVar4 = (int *)FUN_005169e2();
        bVar6 = (piVar4[1] - *piVar4 & 0xfffffffcU) != 200;
        if (bVar6) {
          FUN_0040c436(local_38);
          FUN_0040c436(local_28);
          FUN_0040c436(local_18);
          uVar7 = 4;
        }
        else {
          FUN_0040c3eb(local_38);
          FUN_0040c3eb(local_28);
          FUN_0040c436(local_18);
          piVar2 = (int *)0x0;
          uVar7 = 2;
        }
        FUN_005513a0(uVar7,local_18,local_28,local_38,piVar2,(uint)bVar6);
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
      }
      if (local_38[0] == 0) {
        return 1;
      }
      FUN_0056e3b0(local_38[0]);
      return 1;
    }
    iVar3 = FUN_00555d30();
    fVar1 = *(float *)(iVar3 + 0x10c);
    FUN_004c7f09((int)fVar1);
    piVar2 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
    DAT_007a0a04 = (int)fVar1 * 0x108 + *piVar2;
  }
LAB_0050dfc0:
  FUN_00555d30();
  FUN_005103ff();
  return 1;
}

