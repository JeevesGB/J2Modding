// FUN_0047e965 at 0047e965

void __thiscall FUN_0047e965(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x1a70);
  if (param_1 == 1) {
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      uVar2 = *(uint *)((int)this + 0x1a60);
    }
    else {
      uVar2 = *(uint *)((int)this + 0x1a60);
      if (iVar1 == 4) goto LAB_0047ea4e;
    }
    *(float *)(*(int *)((int)this +
                       (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                       0x1a58) * 0x84 + 0x34 + (int)this) =
         -0.0 - *(float *)(*(int *)((int)this +
                                   (uint)(uVar2 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                           0x84 + 0x34 + (int)this);
    *(float *)(*(int *)((int)this +
                       (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                       0x1a58) * 0x84 + 0x40 + (int)this) =
         -0.0 - *(float *)(*(int *)((int)this +
                                   (uint)(*(uint *)((int)this + 0x1a60) <
                                         *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x40
                          + (int)this);
  }
  else {
    if ((iVar1 != 1) && ((iVar1 == 2 || (iVar1 != 3)))) {
      *(float *)(*(int *)((int)this +
                         (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                         0x1a58) * 0x84 + 0x38 + (int)this) =
           -0.0 - *(float *)(*(int *)((int)this +
                                     (uint)(*(uint *)((int)this + 0x1a60) <
                                           *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 +
                             0x38 + (int)this);
      *(float *)(*(int *)((int)this +
                         (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                         0x1a58) * 0x84 + 0x44 + (int)this) =
           -0.0 - *(float *)(*(int *)((int)this +
                                     (uint)(*(uint *)((int)this + 0x1a60) <
                                           *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 +
                             0x44 + (int)this);
      return;
    }
    uVar2 = *(uint *)((int)this + 0x1a60);
LAB_0047ea4e:
    *(float *)(*(int *)((int)this +
                       (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                       0x1a58) * 0x84 + 0x30 + (int)this) =
         -0.0 - *(float *)(*(int *)((int)this +
                                   (uint)(uVar2 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                           0x84 + 0x30 + (int)this);
    *(float *)(*(int *)((int)this +
                       (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                       0x1a58) * 0x84 + 0x3c + (int)this) =
         -0.0 - *(float *)(*(int *)((int)this +
                                   (uint)(*(uint *)((int)this + 0x1a60) <
                                         *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x3c
                          + (int)this);
  }
  return;
}

