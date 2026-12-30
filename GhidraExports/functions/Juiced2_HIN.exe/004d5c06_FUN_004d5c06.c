// FUN_004d5c06 at 004d5c06

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d5c06(void *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  float10 fVar4;
  char *pcVar5;
  float local_3c;
  float fStack_38;
  float fStack_34;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_3c;
  local_3c = param_1;
  _DAT_00772c0c = 6;
  uVar1 = FUN_0056a1a0("CAR_CURRENT",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  uVar1 = FUN_0056a1a0("CAR_TOTAL",0);
  *(undefined4 *)((int)this + 0x2c) = uVar1;
  if (*(int *)(DAT_007a08e8 + 0x3b0) != 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  FUN_004d1876();
  FUN_004d1da0(*(uint *)((int)this + 0x18));
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 0x4a4) == 0) {
    pcVar5 = "SelectDriver";
  }
  else {
    pcVar5 = "SelectDriverAvatar";
  }
  FUN_004152a3(this_00,pcVar5,1,0,0);
  if (*(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x37c) == 0) {
    piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x358) + 0x44);
  }
  else {
    piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x358) + 0x54);
  }
  *(int *)((int)this + 0x1c) = (piVar3[1] - *piVar3) / 0x2c8;
  FUN_00570730(0x2c8,local_2c,"%d");
  FUN_00564960();
  uVar1 = FUN_0056a1a0("SELECTARROWS_LEFT01",0);
  *(undefined4 *)((int)this + 0x40) = uVar1;
  uVar1 = FUN_0056a1a0("SELECTARROWS_LEFT02",0);
  *(undefined4 *)((int)this + 0x44) = uVar1;
  uVar1 = FUN_0056a1a0("SELECTARROWS_RIGHT01",0);
  *(undefined4 *)((int)this + 0x48) = uVar1;
  uVar1 = FUN_0056a1a0("SELECTARROWS_RIGHT02",0);
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x14))();
  local_3c = (float)(fVar4 - (float10)DAT_00795678);
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x18))();
  fStack_38 = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x14))();
  fStack_34 = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x18))();
  *(float *)((int)this + 0x58) = local_3c;
  *(float *)((int)this + 0x5c) = fStack_38;
  *(float *)((int)this + 0x68) = fStack_34;
  *(float *)((int)this + 0x6c) = (float)fVar4;
  *(float *)((int)this + 0x88) = local_3c;
  *(float *)((int)this + 0x8c) = fStack_38;
  *(float *)((int)this + 0x98) = fStack_34;
  *(float *)((int)this + 0x9c) = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x14))();
  local_3c = (float)(fVar4 + (float10)DAT_00795678);
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x18))();
  fStack_38 = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x14))();
  fStack_34 = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x18))();
  *(float *)((int)this + 0xb8) = local_3c;
  *(float *)((int)this + 0xbc) = fStack_38;
  *(float *)((int)this + 200) = fStack_34;
  *(float *)((int)this + 0xcc) = (float)fVar4;
  *(float *)((int)this + 0xe8) = local_3c;
  *(float *)((int)this + 0xec) = fStack_38;
  *(float *)((int)this + 0xf8) = fStack_34;
  *(float *)((int)this + 0xfc) = (float)fVar4;
  *(undefined4 *)((int)this + 0x38) = 0xffffffff;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  __security_check_cookie(local_c ^ (uint)&local_3c);
  return;
}

