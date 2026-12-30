// FUN_0043d0ce at 0043d0ce

undefined4 __thiscall FUN_0043d0ce(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *this_00;
  void *extraout_ECX;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_41;
  int local_40;
  int *local_3c;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  local_40 = *(int *)(param_1 + 0x148);
  local_3c = (int *)((int)this + 0xfc);
  if (*local_3c == 0) {
    puVar6 = (undefined4 *)((int)this + 0x10);
    puVar7 = *(undefined4 **)((int)this + 0xd0);
    for (iVar2 = 0x30; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_0043e549();
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    iVar2 = *(int *)(DAT_007a08e8 + 0x48);
    this_00 = extraout_ECX;
  }
  else {
    iVar2 = 0;
    if (*local_3c != 1) goto LAB_0043d186;
    do {
      *(undefined1 *)(*(int *)((int)this + 0xd0) + 0xa5 + iVar2) =
           *(undefined1 *)((int)this + iVar2 + 0x11c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xe);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    this_00 = (void *)0x0;
    iVar2 = *(int *)(DAT_007a08e8 + 0x48);
  }
  if (iVar2 == 0) {
    FUN_004152a3(this_00,"GraphicsToOptions",1,0,0);
  }
LAB_0043d186:
  iVar2 = DAT_007a08e8;
  if (*(int *)((int)this + 0xf4) == 0) {
    local_41 = 0x70;
    if (local_40 == 0xc) {
      iVar2 = FUN_00402abb(0,(int *)((int)this + 0x10),*(int **)((int)this + 0xd0));
      if (iVar2 == 0) {
        FUN_0040c436(aiStack_18);
        FUN_0040c436(aiStack_28);
        FUN_0040c436(aiStack_38);
        FUN_005513a0(4,aiStack_38,aiStack_28,aiStack_18,local_3c,0);
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
      }
      else {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
        if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
          FUN_004152a3((void *)0x0,"GraphicsToOptions",1,0,0);
        }
      }
    }
    else if (local_40 == 5) {
      FUN_004019e0(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) +
                             (*(int **)(DAT_007a08e8 + 0x18))[10] * 4));
      uVar3 = FUN_00555d30();
      *(undefined4 *)((int)this + 0xf0) = uVar3;
      FUN_00433521();
      FUN_0040c480((undefined4 *)((int)this + 0xe0));
      FUN_00554cd0();
      *(undefined4 *)((int)this + 0xf4) = 1;
      *(undefined4 *)((int)this + 0xf8) = 2;
    }
    else {
      iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))(&local_41);
      if ((iVar2 != 0) && (iVar2 = FUN_005945a0(&stack0xffffffbb), iVar2 == 0)) {
        *(uint *)(*(int *)((int)this + 0xd0) + 0x3c) =
             (uint)(*(int *)(*(int *)((int)this + 0xd0) + 0x3c) != 1);
        iVar2 = FUN_0056a1a0("GEARS",0);
        if (iVar2 != 0) {
          FUN_00564870(iVar2,-1);
        }
        FUN_005520a0(0,0);
      }
    }
  }
  else {
    bVar1 = true;
    if (*(int *)((int)this + 0xf4) == 1) {
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x3c) != 0) {
        iVar5 = 0;
        piVar4 = (int *)(DAT_007a0c80 + 0x400);
        do {
          if (*piVar4 != 0) goto LAB_0043d425;
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < 0x100);
      }
      bVar1 = false;
LAB_0043d425:
      if ((!bVar1) &&
         (*(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf8), *(int *)((int)this + 0xf8) == 0))
      {
        FUN_00401917(*(uint **)(*(int *)(iVar2 + 0x3f0) +
                               *(int *)(*(int *)(iVar2 + 0x18) + 0x28) * 4));
      }
    }
    else {
      if (*(int *)((int)this + 0xc) == 0) {
        iVar2 = FUN_0043d48d((int)this);
      }
      else {
        iVar2 = FUN_0043e25a();
      }
      if (iVar2 != 0) {
        *(undefined4 *)((int)this + 0xf0) = 0;
        *(undefined4 *)((int)this + 0xf8) = 0;
        *(undefined4 *)((int)this + 0xf4) = 1;
      }
    }
  }
  return 1;
}

