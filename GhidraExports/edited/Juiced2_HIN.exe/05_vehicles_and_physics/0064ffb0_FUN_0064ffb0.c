// FUN_0064ffb0 at 0064ffb0

void __thiscall FUN_0064ffb0(void *this,undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  float fVar4;
  int *piVar5;
  
  *(undefined4 *)((int)this + 0x10d8) = param_1;
  piVar5 = (int *)((int)this + 0x1008);
  iVar3 = 4;
  do {
    if (0.0 < *(float *)(*piVar5 + 0xb0)) {
      FUN_00650980(*piVar5 + 0x34);
      iVar2 = *piVar5;
      fVar4 = *(float *)(iVar2 + 0xb0) - *(float *)(*(int *)(iVar2 + 8) + 0x4c);
      if (0.0 < fVar4) {
        fVar1 = *(float *)(iVar2 + 0x4c);
        *(undefined4 *)((int)this + 0xe20) = *(undefined4 *)((int)this + 0xe20);
        *(float *)((int)this + 0xe24) = fVar1 * fVar4 + *(float *)((int)this + 0xe24);
        *(undefined4 *)((int)this + 0xe28) = *(undefined4 *)((int)this + 0xe28);
      }
    }
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0064f0d0(*(float *)((int)this + 0x10d8));
  if ((*(uint *)((int)this + 0x10e4) & 0x100) != 0) {
    FUN_0064f290();
  }
  FUN_0064efa0(*(float *)((int)this + 0x10d8));
  FUN_0064f3c0(*(float *)((int)this + 0x10d8));
  FUN_0064f470();
  FUN_0064f590((int)this);
  FUN_0064f610(this_00,*(float *)((int)this + 0x10d8));
  if (((*(uint *)((int)this + 0x10e4) & 0x200) != 0) &&
     (fVar4 = *(float *)((int)this + 0x10c0) -
              *(float *)((int)this + 0x10c8) * *(float *)((int)this + 0x10d8),
     *(float *)((int)this + 0x10c0) = fVar4, fVar4 < 0.0)) {
    *(undefined4 *)((int)this + 0x10c0) = 0;
  }
  *(undefined4 *)((int)this + 0xf44) = 0;
  *(undefined4 *)((int)this + 0xf40) = 0;
  if ((*(int *)((int)this + 0xf48) == 0) && (*(int *)((int)this + 0xfb8) == 0)) {
    piVar5 = (int *)0x1;
  }
  else {
    piVar5 = (int *)0x0;
  }
  FUN_00659d50(piVar5);
  FUN_0065e830(this,*(float *)((int)this + 0x10d8),param_2);
  return;
}

