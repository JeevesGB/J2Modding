// FUN_005c6e70 at 005c6e70

undefined4 * __thiscall FUN_005c6e70(void *this,int *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined **)((int)this + 4) = &DAT_007319b8;
  *(undefined ***)((int)this + 0x170) = jet::public_interface::IInterface::vftable;
  *(undefined4 *)((int)this + 0x174) = 0x4001;
  FUN_005ee800();
  *(undefined ***)this = jet::public_interface::IWorldView::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) =
       jet::public_interface::IWorldView::vftable;
  iVar4 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)(iVar4 + (int)this) = iVar4 + -0x16c;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xec) = 0x3f800000;
  *(undefined1 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0xc,0x10,0,0,piVar3);
  *(int *)iVar4 = iVar4;
  *(int *)(iVar4 + 4) = iVar4;
  *(int *)((int)this + 0x168) = iVar4;
  *(int *)((int)this + 0x20) = in_EAX;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX));
  iVar4 = *param_1;
  if (iVar4 != *(int *)((int)this + 0x24)) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    iVar4 = *(int *)((int)this + 0x24);
    *(int *)((int)this + 0x24) = *param_1;
    if (iVar4 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  uVar1 = DAT_0078baf0;
  *(undefined4 *)((int)this + 0x30) = 0x3e851eb8;
  *(undefined4 *)((int)this + 0x44) = 0x40000000;
  uVar2 = DAT_007967f8;
  *(undefined4 *)((int)this + 0x34) = 0x40a00000;
  *(undefined4 *)((int)this + 0x48) = uVar2;
  *(undefined4 *)((int)this + 0x4c) = uVar2;
  *(undefined4 *)((int)this + 0x60) = 0x41d00000;
  *(undefined4 *)((int)this + 0x3c) = 0x3fa00000;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0x3f4ccccd;
  *(undefined4 *)((int)this + 0x5c) = uVar1;
  *(undefined4 *)((int)this + 0x68) = 0x41a00000;
  *(undefined4 *)((int)this + 0xc0) = uVar1;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x7ff7f;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x54) = 0x3f800000;
  *(undefined4 *)((int)this + 0x58) = 0x3f800000;
  *(undefined4 *)((int)this + 100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x3f800000;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc4) = 0x447a0000;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  uVar1 = DAT_00768d24;
  *(undefined4 *)((int)this + 0xf0) = 0x447a0000;
  *(undefined4 *)((int)this + 0xf4) = uVar1;
  *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xfc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10c) = 0x3f800000;
  iVar4 = *(int *)((int)this + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)((int)this + 0x108) = 0;
    piVar3 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  _strncpy((char *)((int)this + 0x115),param_2,0x1f);
  _strncpy((char *)((int)this + 0x135),param_2,0x1f);
  return this;
}

