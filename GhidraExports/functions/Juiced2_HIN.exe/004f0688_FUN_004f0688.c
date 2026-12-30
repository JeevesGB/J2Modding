// FUN_004f0688 at 004f0688

undefined4 __thiscall FUN_004f0688(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_0056a1a0("menu",0);
  iVar2 = *(int *)(iVar2 + 0x1c4) + -1;
  if (*(int *)((int)this + 0x14) != iVar2) {
    *(int *)((int)this + 0x14) = iVar2;
    FUN_004f065a();
    if ((int)*(void **)((int)this + 0x14) < 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004683e0(*(void **)((int)this + 0x14),*(int *)(DAT_007a08e8 + 0x84));
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    FUN_0051a14a(iVar2);
  }
  if (iVar3 == 5) {
    if ((*(void **)((int)this + 0x14) == *(void **)((int)this + 0x18)) ||
       (iVar3 = FUN_004e9a1b(param_1,*(void **)((int)this + 0x14)), iVar3 != 0)) {
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    }
  }
  else if (iVar3 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    FUN_005520a0(0,0);
    FUN_004f065a();
  }
  if (*(int *)((int)this + 0x10) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
    iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x1a8);
    *(undefined4 *)(iVar3 + 0x109c) = uVar1;
    *(undefined4 *)(iVar3 + 0x10a0) = uVar1;
  }
  else {
    iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
    *(float *)(iVar3 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
    *(float *)(iVar3 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  }
  return 1;
}

