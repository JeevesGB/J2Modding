// FUN_004f13ea at 004f13ea

undefined4 __thiscall FUN_004f13ea(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  void *this_00;
  int extraout_EDX;
  int extraout_EDX_00;
  
  FUN_00479f88(*(void **)(*(int *)((int)this + 0x4c) + 0x214),0,0);
  FUN_00479fef(*(int *)(*(int *)((int)this + 0x4c) + 0x214),0,0);
  FUN_0047a025(*(int *)(*(int *)((int)this + 0x4c) + 0x214),extraout_EDX,0);
  FUN_00479fbb(*(int *)(*(int *)((int)this + 0x4c) + 0x214),extraout_EDX_00,0);
  puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x4c) + 0x214) + 0xb18);
  *puVar1 = *puVar1 & 0xffffffef;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,(char *)((int)this + 0xc));
  FUN_005520a0(0,0);
  if (*(int *)((int)this + 0x50) != 0) {
    FUN_004152a3(this_00,"CarVisMod",1,0,0);
  }
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x4c) + 0x1a8) + 0x1080) = 0;
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x4c) + 0x1a8) + 0x1088) = 0;
  iVar2 = *(int *)(*(int *)((int)this + 0x4c) + 0x1a8);
  *(undefined4 *)(iVar2 + 0x109c) = 0;
  *(undefined4 *)(iVar2 + 0x10a0) = 0;
  return 1;
}

