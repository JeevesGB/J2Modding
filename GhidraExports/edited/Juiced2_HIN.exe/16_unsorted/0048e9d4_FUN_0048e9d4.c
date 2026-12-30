// FUN_0048e9d4 at 0048e9d4

undefined4 * __thiscall FUN_0048e9d4(void *this,int param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  float10 fVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0xc) = 0xff7fffff;
  *(undefined4 *)((int)this + 4) = in_EAX;
  *(undefined4 *)((int)this + 8) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x24) = 0x7f7fffff;
  *(undefined ***)this = CAiObstructionRegion::vftable;
  *(int *)((int)this + 0x2c) = param_1;
  if (param_1 != 0) {
    FUN_0056f0c0();
  }
  FUN_00401148(&local_18);
  FUN_00414bc8(extraout_ECX);
  fVar2 = FUN_00418e71(&local_18,100.0);
  *(float *)((int)this + 0x30) = (float)fVar2;
  piVar1 = FUN_00414bc8(extraout_ECX_00);
  FUN_00418d12(*piVar1);
  piVar1 = FUN_00414bc8(extraout_ECX_01);
  FUN_00418e26(*piVar1);
  *(float *)((int)this + 0x34) =
       local_30 * (local_10 - local_20) + local_34 * (local_14 - local_24) +
       (local_18 - local_28) * local_38;
  FUN_0048e6a6(&local_38,&local_18);
  *(float *)((int)this + 8) = local_38;
  *(float *)((int)this + 0xc) = local_18;
  fVar2 = FUN_0048eb9f((int)this);
  *(float *)((int)this + 8) = (float)((float10)*(float *)((int)this + 8) - fVar2);
  fVar2 = FUN_0048eb9f((int)this);
  *(float *)((int)this + 0xc) = (float)(fVar2 + (float10)*(float *)((int)this + 0xc));
  FUN_00414bc8(extraout_ECX_02);
  FUN_00491963();
  *(float *)((int)this + 0x30) = local_30;
  FUN_00499328();
  return this;
}

