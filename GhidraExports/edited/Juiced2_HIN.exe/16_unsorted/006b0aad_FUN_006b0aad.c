// FUN_006b0aad at 006b0aad

void __thiscall FUN_006b0aad(void *this,u_long param_1,int param_2,int param_3)

{
  void *this_00;
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_006a8793();
  iVar2 = FUN_006a8aa1(iVar2);
  if (((param_3 == 0) || (iVar2 == 0)) ||
     (this_00 = *(void **)(iVar2 + 0x6c), this_00 == (void *)0x0)) {
    FUN_006a9f13((int)this,-0x24f);
  }
  else {
    uVar1 = *(uint *)((int)this + 0x44);
    if (uVar1 < 0x400) {
      if (*(uint *)(param_3 + 0x18) != 0) {
        FUN_006b020e(this_00,(param_2 != 0) + 1,param_1,*(u_long *)((int)this + 0x40),
                     *(u_long *)(param_3 + 0x34),*(u_long *)(param_3 + 0x3c),
                     *(u_long *)(param_3 + 0x40),*(u_long *)(param_3 + 0x44),
                     *(u_long *)(param_3 + 0x48),
                     *(uint *)(param_3 + 0x18) / (uint)*(ushort *)(param_3 + 0x1c),
                     *(float *)(param_3 + 0x20) / (float)*(ushort *)(param_3 + 0x24),
                     (uint)*(ushort *)(param_3 + 0x54));
      }
    }
    else if (uVar1 < 0x800) {
      if (*(uint *)(param_3 + 0x18) != 0) {
        FUN_006b020e(this_00,(param_2 != 0) + 1,param_1,*(u_long *)((int)this + 0x40),
                     *(u_long *)(param_3 + 0x34),*(u_long *)(param_3 + 0x3c),
                     *(u_long *)(param_3 + 0x40),*(u_long *)(param_3 + 0x44),
                     *(u_long *)(param_3 + 0x48),
                     *(uint *)(param_3 + 0x18) / (uint)*(ushort *)(param_3 + 0x1c),
                     *(float *)(param_3 + 0x20) / (float)*(ushort *)(param_3 + 0x24),
                     (uint)*(ushort *)(param_3 + 0x54));
      }
    }
    else if (uVar1 < 0x1000) {
      if (*(ushort *)(param_3 + 0x2c) != 0) {
        FUN_006b02ff(this_00,(param_2 != 0) + 1,param_1,*(u_long *)((int)this + 0x40),
                     *(u_long *)(param_3 + 0x34),*(u_long *)(param_3 + 0x3c),
                     *(u_long *)(param_3 + 0x40),*(u_long *)(param_3 + 0x44),
                     *(u_long *)(param_3 + 0x48),
                     *(float *)(param_3 + 0x28) / (float)*(ushort *)(param_3 + 0x2c),
                     (uint)*(ushort *)(param_3 + 0x54));
      }
    }
    else if ((uVar1 < 0x2000) && (*(uint *)(param_3 + 0x18) != 0)) {
      FUN_006b03db(this_00,(param_2 != 0) + 1,param_1,*(u_long *)((int)this + 0x40),
                   *(u_long *)(param_3 + 0x34),*(u_long *)(param_3 + 0x3c),
                   *(u_long *)(param_3 + 0x40),*(u_long *)(param_3 + 0x44),
                   *(u_long *)(param_3 + 0x48),
                   *(uint *)(param_3 + 0x18) / (uint)*(ushort *)(param_3 + 0x1c),
                   (uint)*(ushort *)(param_3 + 0x54));
    }
  }
  return;
}

