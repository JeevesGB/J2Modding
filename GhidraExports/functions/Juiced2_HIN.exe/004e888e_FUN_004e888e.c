// FUN_004e888e at 004e888e

undefined4 __thiscall FUN_004e888e(void *this,float param_1)

{
  int iVar1;
  int iVar2;
  void *this_00;
  float fVar3;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)(iVar1 + 0x154);
  fVar3 = param_1;
  if ((*(int *)(iVar1 + 0x5c + (uint)(*(uint *)(iVar1 + 100) < *(uint *)(iVar1 + 0x68)) * 4) == 0)
     && (iVar1 = *(int *)(*(int *)(*(int *)((int)param_1 + 0xcc) + 0xa0) + 8),
        *(int *)(iVar1 + 0x68 + (uint)(*(uint *)(iVar1 + 0x70) < *(uint *)(iVar1 + 0x74)) * 4) != 0)
     ) {
    FUN_0045f00f(*(int *)((int)this + 0x24));
    FUN_0046015b(*(int **)(*(int *)(*(int *)((int)this + 0x18) + 0x214) + 0x9c4));
    fVar3 = param_1;
  }
  iVar1 = *(int *)((int)this + 0x10);
  param_1 = *(float *)(iVar1 + 0x14c);
  if (*(int *)(iVar1 + 0x5c + (uint)(*(uint *)(iVar1 + 100) < *(uint *)(iVar1 + 0x68)) * 4) == 0) {
    FUN_0045f358(*(int *)((int)this + 0x20),&param_1,
                 (int *)(*(int *)(*(int *)(*(int *)((int)this + 0x18) + 0x214) + 0x910) + 4),
                 *(int *)((int)this + 0x24));
    FUN_0046015b(*(int **)(*(int *)(*(int *)((int)this + 0x18) + 0x214) + 0x9c4));
  }
  if ((*(int *)((int)this + 0x28) != iVar2) || (*(float *)((int)this + 0x2c) != param_1)) {
    uStack_5 = (undefined1)((uint)iVar2 >> 0x18);
    *(undefined1 *)((int)this + 0x2b) = uStack_5;
    uStack_6 = (undefined1)((uint)iVar2 >> 0x10);
    *(undefined1 *)((int)this + 0x2a) = uStack_6;
    *(char *)((int)this + 0x29) = (char)((uint)iVar2 >> 8);
    *(char *)((int)this + 0x28) = (char)iVar2;
  }
  iVar2 = DAT_007a08e8;
  iVar1 = *(int *)((int)fVar3 + 0xcc);
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(iVar1 + 0x194);
  *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(iVar1 + 400);
  FUN_0041293c(this_00,*(float *)(iVar1 + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar2 + 0x3a4) + 0x66c),
               *(float *)(*(int *)((int)fVar3 + 0xcc) + 0x198));
  if (*(float *)(*(int *)((int)fVar3 + 0xcc) + 400) == 0.0) {
    if (0.0 < *(float *)((int)this + 0x30)) {
      *(float *)((int)this + 0x30) =
           *(float *)((int)this + 0x30) - *(float *)(*(int *)(iVar2 + 4) + 0x24);
    }
    if (*(float *)((int)this + 0x30) <= 0.0) {
      *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x3a4) + 0x66c) + 0x48c) = 0x3dcccccd;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x30) = 0x42700000;
  }
  return 1;
}

