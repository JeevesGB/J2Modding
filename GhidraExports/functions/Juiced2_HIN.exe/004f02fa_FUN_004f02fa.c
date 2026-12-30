// FUN_004f02fa at 004f02fa

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004f02fa(void *this,int param_1)

{
  float fVar1;
  void *this_00;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 auStack_1c [4];
  int local_18;
  int local_14 [2];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_1c;
  local_18 = *(int *)(param_1 + 0x148);
  local_14[0] = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  fVar1 = *(float *)(*(int *)((int)this + 0xc) + 0x14c);
  if (*(float *)((int)this + 0x14) != fVar1) {
    *(float *)((int)this + 0x14) = fVar1;
    FUN_004cedfb();
  }
  FUN_0045c249();
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00570730(extraout_ECX,(char *)local_14,"%d");
    FUN_00564960();
  }
  if (local_18 == 5) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
  }
  else if (local_18 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_wheels");
    FUN_005520a0(0,0);
    _DAT_0077f9e0 = 0;
  }
  iVar2 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar2 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  __security_check_cookie(local_c ^ (uint)auStack_1c);
  return;
}

