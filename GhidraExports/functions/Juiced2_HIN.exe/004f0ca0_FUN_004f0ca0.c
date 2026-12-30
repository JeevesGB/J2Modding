// FUN_004f0ca0 at 004f0ca0

undefined4 __thiscall FUN_004f0ca0(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_0056a1a0("menu",0);
  iVar2 = *(int *)(param_1 + 0x148);
  if (DAT_007aa30c == *(int *)((int)this + 0x14)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0x2134;
  }
  FUN_0051a14a(iVar3);
  iVar3 = FUN_00555d30();
  if (iVar3 != *(int *)((int)this + 0x18)) {
    iVar3 = FUN_00555d30();
    *(int *)((int)this + 0x18) = iVar3;
    *(undefined4 *)((int)this + 0x14) = 1;
    iVar3 = __stricmp("norm",(char *)(iVar3 + 0x110));
    *(uint *)((int)this + 0x14) = (uint)(iVar3 != 0);
    FUN_00479f88(*(void **)(*(int *)((int)this + 0xc) + 0x214),0,0);
    FUN_00479fbb(*(int *)(*(int *)((int)this + 0xc) + 0x214),0,0);
    *(undefined4 *)((int)this + 0x1c) = 1;
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x214);
    if ((*(float *)(iVar3 + 0xb04) == 0.0) && (*(float *)(iVar3 + 0xb08) == 0.0)) {
      puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0xc) + 0x2a8) + 0x25c4);
      *puVar1 = *puVar1 ^ (*(uint *)((int)this + 0x14) ^ *puVar1) & 1;
      FUN_005520a0(0,0);
      FUN_00479f88(*(void **)(*(int *)((int)this + 0xc) + 0x214),1,0);
      FUN_00479fbb(*(int *)(*(int *)((int)this + 0xc) + 0x214),1,0);
      *(undefined4 *)((int)this + 0x1c) = 0;
    }
  }
  if (iVar2 == 5) {
    if (*(int *)((int)this + 0x14) != *(int *)((int)this + 0x10)) {
      iVar2 = FUN_004e9a1b(param_1,(void *)0x1);
      if (iVar2 == 0) {
        return 1;
      }
      puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0xc) + 0x2a8) + 0x25c4);
      *puVar1 = *puVar1 ^ (*(uint *)((int)this + 0x14) ^ *puVar1) & 1;
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
  }
  else if (iVar2 == 0xc) {
    puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0xc) + 0x2a8) + 0x25c4);
    *puVar1 = *puVar1 ^ (*(uint *)((int)this + 0x10) ^ *puVar1) & 1;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    FUN_005520a0(0,0);
  }
  return 1;
}

