// FUN_00461658 at 00461658

void __thiscall FUN_00461658(void *this,ushort param_1)

{
  undefined4 *puVar1;
  
  FUN_00461294(this,*(uint *)((int)this +
                             (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                             4 + 0x1a58),(ushort)*(undefined4 *)((int)this + 0x1a68),param_1);
  FUN_0047f22c(*(int *)((int)this +
                       (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                       0x1a58) * 0x84 + 0x54 + (int)this);
  *(undefined4 *)
   (*(int *)((int)this +
            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
    0x84 + 0x7c + (int)this) = 0;
  *(undefined1 *)
   (*(int *)((int)this +
            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
    0x84 + 0x8c + (int)this) = (&DAT_00773808)[*(int *)((int)this + 0x1a68) * 0x41];
  puVar1 = (undefined4 *)
           (*(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58) * 0x84 + 100 + (int)this);
  *puVar1 = 0x3f800000;
  puVar1[1] = 0x3f800000;
  puVar1[2] = 0x3f800000;
  puVar1[3] = 0x3f800000;
  *(undefined4 *)
   (*(int *)((int)this +
            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
    0x84 + 0x78 + (int)this) = *(undefined4 *)((int)this + 0x1a70);
  (**(code **)(*(int *)this + 0x18))
            (*(int *)((int)this +
                     (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                     0x1a58) * 0x84 + 0xc + (int)this);
  (**(code **)(*(int *)this + 0x14))(1,1);
  FUN_0046162d();
  return;
}

