// FUN_00641810 at 00641810

undefined4 __thiscall FUN_00641810(void *this,int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *(uint *)((int)this + 8);
      *(uint *)((int)this + 8) = *(uint *)((int)this + 0xc) >> 0x1f ^ uVar1 * 2;
      *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) << 1 | uVar1 >> 0x1f;
      *(uint *)((int)this + 8) = *(uint *)((int)this + 8) ^ (uint)*(byte *)(uVar2 + param_1);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0xc);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 1;
}

