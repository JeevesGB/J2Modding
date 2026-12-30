// FUN_0043caa7 at 0043caa7

undefined4 __thiscall FUN_0043caa7(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  void *this_00;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar1 = *(int *)(param_1 + 0x148);
  uVar5 = (uint)this & 0xffffff00;
  if (iVar1 == 0xc) {
    puVar7 = (undefined4 *)((int)this + 0xc);
    puVar8 = *(undefined4 **)((int)this + 0xcc);
    for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    uVar5 = 1;
    *(undefined4 *)(*(int *)((int)this + 0xd4) + 0x14c) = *(undefined4 *)((int)this + 0xc0);
    *(undefined4 *)(*(int *)((int)this + 0xd8) + 0x14c) = *(undefined4 *)((int)this + 0xc4);
    *(undefined4 *)(*(int *)((int)this + 0xdc) + 0x14c) = *(undefined4 *)((int)this + 200);
  }
  if (iVar1 == 5) {
    iVar6 = FUN_00402abb(uVar5,(int *)((int)this + 0xc),*(int **)((int)this + 0xcc));
    if (iVar6 == 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_0043cd36();
    }
    uVar5 = 1;
  }
  if (((char)uVar5 != '\0') &&
     (FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu"), *(int *)(DAT_007a08e8 + 0x48) == 0)) {
    FUN_004152a3(this_00,"GraphicsToOptions",1,0,0);
  }
  uVar3 = FUN_0056a1a0("SL_GRAPHICS",0);
  *(undefined4 *)((int)this + 0xd4) = uVar3;
  uVar3 = FUN_0056a1a0("SL_GAMMA",0);
  *(undefined4 *)((int)this + 0xd8) = uVar3;
  uVar3 = FUN_0056a1a0("SL_POST_PRO",0);
  *(undefined4 *)((int)this + 0xdc) = uVar3;
  piVar4 = (int *)((int)this + 0xd4);
  iVar6 = 3;
  do {
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
    *(undefined4 *)(iVar2 + 0x160) = 0;
  } while (iVar6 != 0);
  if (iVar1 == 2) {
    FUN_0047f22c(*(int *)((int)this + *(short *)((int)this + 0xd0) * 4 + 0xe0) + 0x5c);
    *(short *)((int)this + 0xd0) = *(short *)((int)this + 0xd0) + 1;
    if ((DAT_0076bac4 != 0) && (*(short *)((int)this + 0xd0) == 1)) {
      *(undefined2 *)((int)this + 0xd0) = 2;
      FUN_00555530(2);
    }
    if (2 < *(short *)((int)this + 0xd0)) {
      *(undefined2 *)((int)this + 0xd0) = 2;
    }
    FUN_0047f22c(*(int *)((int)this + *(short *)((int)this + 0xd0) * 4 + 0xe0) + 0x5c);
  }
  if (iVar1 == 1) {
    FUN_0047f22c(*(int *)((int)this + *(short *)((int)this + 0xd0) * 4 + 0xe0) + 0x5c);
    *(short *)((int)this + 0xd0) = *(short *)((int)this + 0xd0) + -1;
    if ((DAT_0076bac4 != 0) && (*(short *)((int)this + 0xd0) == 1)) {
      *(undefined2 *)((int)this + 0xd0) = 0;
      FUN_00555530(0);
    }
    if (*(short *)((int)this + 0xd0) < 0) {
      *(undefined2 *)((int)this + 0xd0) = 0;
    }
    FUN_0047f22c(*(int *)((int)this + *(short *)((int)this + 0xd0) * 4 + 0xe0) + 0x5c);
  }
  piVar4 = (int *)((int)this + 0xcc);
  *(undefined4 *)(*piVar4 + 0xb4) = *(undefined4 *)(*(int *)((int)this + 0xd4) + 0x14c);
  *(undefined4 *)(*piVar4 + 0xb8) = *(undefined4 *)(*(int *)((int)this + 0xd8) + 0x14c);
  *(undefined4 *)(*piVar4 + 0xbc) = *(undefined4 *)(*(int *)((int)this + 0xdc) + 0x14c);
  FUN_0043cd36();
  *(undefined4 *)(*(int *)((int)this + *(short *)((int)this + 0xd0) * 4 + 0xd4) + 0x160) = 1;
  return 1;
}

