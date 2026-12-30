// FUN_00536820 at 00536820

undefined4 * __thiscall FUN_00536820(void *this,undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  uint in_EAX;
  
  *(undefined **)((int)this + 4) = &DAT_0072c948;
  *(undefined ***)((int)this + 0x1fc) = jet::public_interface::IInterface::vftable;
  *(undefined4 *)((int)this + 0x200) = 0x4001;
  FUN_005b6030(9,0);
  *(undefined ***)this = IJETSndEmitter::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = IJETSndEmitter::vftable;
  iVar2 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)(iVar2 + (int)this) = iVar2 + -0x128;
  *(undefined ***)this = CJETSndEmitter::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = CJETSndEmitter::vftable;
  iVar2 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)(iVar2 + (int)this) = iVar2 + -0x1f8;
  *(undefined4 *)((int)this + 300) = 0x3f800000;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x14c) = param_1;
  *(undefined4 *)((int)this + 0x150) = param_2;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x160) = 0xffffffff;
  *(undefined4 *)((int)this + 0x17c) = DAT_007a1080;
  *(undefined4 *)((int)this + 0x180) = DAT_007a1084;
  *(undefined4 *)((int)this + 0x184) = DAT_007a1088;
  *(undefined4 *)((int)this + 0x1a4) = DAT_007a1080;
  *(undefined4 *)((int)this + 0x1a8) = DAT_007a1084;
  *(undefined4 *)((int)this + 0x1ac) = DAT_007a1088;
  *(undefined4 *)((int)this + 0x1b4) = DAT_007a1080;
  *(undefined4 *)((int)this + 0x1b8) = DAT_007a1084;
  *(undefined4 *)((int)this + 0x1bc) = DAT_007a1088;
  *(undefined4 *)((int)this + 0x1c4) = 0x40c90fdb;
  *(undefined4 *)((int)this + 0x1c8) = 0x40c90fdb;
  *(undefined4 *)((int)this + 0x1cc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0x40a00000;
  *(undefined4 *)((int)this + 0x1e4) = 0x3f800000;
  *(uint *)((int)this + 0x1ec) =
       (in_EAX & 0x3ff) << 0x12 | *(uint *)((int)this + 0x1ec) & 0xf003fff8 | 0x3ffc0;
  puVar1 = (uint *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this);
  LOCK();
  *puVar1 = *puVar1 | 0x80000000;
  UNLOCK();
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x128) = 0x3f800000;
  *(undefined4 *)((int)this + 0x16c) = 48000;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 1;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  (**(code **)(**(int **)((int)this + 0x150) + 4))((undefined4 *)((int)this + 0x17c));
  (**(code **)(**(int **)((int)this + 0x150) + 8))(0x3f800000);
  (**(code **)(**(int **)((int)this + 0x150) + 0xc))(0x47c35000);
  (**(code **)(**(int **)((int)this + 0x150) + 0x18))
            (*(float *)((int)this + 0x1dc) * *(float *)((int)this + 0x1e0));
  (**(code **)(**(int **)((int)this + 0x150) + 0x1c))(0x40000000);
  *(undefined4 *)((int)this + 0x168) = 0;
  return this;
}

