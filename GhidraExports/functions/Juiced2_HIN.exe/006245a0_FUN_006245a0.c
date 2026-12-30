// FUN_006245a0 at 006245a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_006245a0(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4
            ,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined **)((int)this + 4) = &DAT_00737e38;
  *(undefined ***)((int)this + 0x188) = jet::public_interface::IInterface::vftable;
  *(undefined4 *)((int)this + 0x18c) = 0x4001;
  FUN_005b6030(3,0);
  *(undefined ***)this = jetVolumeCone::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = jetVolumeCone::vftable;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)(iVar1 + (int)this) = iVar1 + -0x184;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 0x170) = param_6;
  *(undefined4 *)((int)this + 0x17c) = 0xc0000000;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x180) = param_1;
  _DAT_007811f8 = 0x3f800000;
  _DAT_007811fc = 0;
  _DAT_00781200 = 0;
  _DAT_00781204 = 0;
  _DAT_00781208 = 0;
  _DAT_0078120c = 0x3f800000;
  _DAT_00781210 = 0;
  DAT_00781214 = 0;
  _DAT_00781218 = 0;
  _DAT_0078121c = 0;
  _DAT_00781220 = 0x3f800000;
  DAT_00781224 = 0;
  *(undefined4 *)((int)this + 0x168) = param_5;
  *(undefined4 *)((int)this + 0x15c) = param_4;
  *(undefined4 *)((int)this + 0x160) = param_4;
  *(undefined4 *)((int)this + 0x164) = param_3;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 300) = *in_EAX;
  local_30 = 0;
  local_2c = 0;
  *(undefined4 *)((int)this + 0x130) = in_EAX[1];
  local_24 = 0;
  local_1c = 0;
  *(undefined4 *)((int)this + 0x134) = in_EAX[2];
  local_14 = 0;
  local_10 = 0;
  *(undefined4 *)((int)this + 0x138) = in_EAX[3];
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0x3f800000;
  local_28 = *param_2;
  local_18 = param_2[1];
  local_8 = param_2[2];
  local_34 = 0x3f800000;
  local_20 = 0x3f800000;
  local_c = 0x3f800000;
  FUN_005b69d0((undefined8 *)&local_34);
  FUN_00624450((int)this,(uint)(DAT_007a0f20 != 0.0));
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  FUN_006252f0();
  return this;
}

