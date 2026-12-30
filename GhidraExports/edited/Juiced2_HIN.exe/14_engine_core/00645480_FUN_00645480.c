// FUN_00645480 at 00645480

void FUN_00645480(undefined4 *param_1)

{
  int iVar1;
  void *this;
  uint uVar2;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[2];
  if (unaff_EDI[1] == iVar1 * 0x40 + *unaff_EDI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_00645c50(unaff_EDI,uVar2);
  }
  this = (void *)unaff_EDI[1];
  unaff_EDI[1] = (int)this + 0x40;
  if (this != (void *)0x0) {
    FUN_0042a38b(this,param_1);
    FUN_0040c924((undefined4 *)((int)this + 0x10));
    *(undefined4 *)((int)this + 0x20) = param_1[8];
    *(undefined4 *)((int)this + 0x28) = param_1[10];
    *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
    *(undefined4 *)((int)this + 0x30) = param_1[0xc];
    *(undefined4 *)((int)this + 0x34) = param_1[0xd];
    *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  }
  return;
}

