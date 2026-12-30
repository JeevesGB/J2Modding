// FUN_0047ee14 at 0047ee14

void __thiscall FUN_0047ee14(void *this,ushort param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_00461658(this,param_1);
  if ((*(int *)((int)this + 0x1a68) == 10) || (*(int *)((int)this + 0x1a68) == 0xb)) {
    uVar2 = 0;
    uVar1 = *(uint *)((int)this + 0x1a60);
  }
  else {
    uVar1 = *(uint *)((int)this + 0x1a60);
    if (*(int *)((int)this + 0x1a70) == 4) {
      uVar2 = 0x3f400000;
    }
    else {
      uVar2 = 0x3e99999a;
    }
  }
  *(undefined4 *)
   (*(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x74 +
   (int)this) = uVar2;
  return;
}

