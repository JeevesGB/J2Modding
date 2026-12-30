// FUN_005c62f0 at 005c62f0

int * __thiscall FUN_005c62f0(void *this,int *param_1,int *param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *this_00;
  uint uVar6;
  
  piVar5 = FUN_00571db0();
  this_00 = (void *)FUN_0056e300(0x178,0x10,0,0,piVar5);
  if (this_00 != (void *)0x0) {
    FUN_005c6e70(this_00,param_2,param_3);
  }
  FUN_00576680();
  if (*(int *)((int)this + 0xc) != 0) {
    *(undefined4 *)(*param_1 + 0x30) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3cc);
    *(undefined4 *)(*param_1 + 0x34) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3d0);
    *(undefined4 *)(*param_1 + 0x38) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3d4);
    *(undefined4 *)(*param_1 + 0x3c) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3d8);
    *(undefined4 *)(*param_1 + 0x40) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3dc);
    *(undefined4 *)(*param_1 + 0x44) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3e0);
    *(undefined4 *)(*param_1 + 0x48) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3e4);
    *(undefined4 *)(*param_1 + 0x4c) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 1000);
    *(undefined4 *)(*param_1 + 0x50) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3ec);
    *(undefined4 *)(*param_1 + 0xb8) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3f8);
    if (*(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3f8) == 0) {
      puVar1 = (uint *)(*param_1 + 0x2c);
      *puVar1 = *puVar1 & 0xffffffde;
    }
    else {
      puVar1 = (uint *)(*param_1 + 0x2c);
      *puVar1 = *puVar1 | 0x21;
    }
    *(undefined4 *)(*param_1 + 0xbc) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3fc);
    *(undefined4 *)(*param_1 + 0xc0) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x400);
    *(undefined4 *)(*param_1 + 0xc4) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x404);
    *(undefined4 *)(*param_1 + 0x54) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3f0);
    *(undefined4 *)(*param_1 + 0x58) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3f4);
    *(undefined4 *)(*param_1 + 0x5c) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x408);
    *(undefined4 *)(*param_1 + 0x60) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x40c);
    *(undefined4 *)(*param_1 + 100) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x410);
    *(undefined4 *)(*param_1 + 0x68) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x414);
    *(undefined4 *)(*param_1 + 0x10c) =
         *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x58) + 0x3c8);
  }
  if (*(int *)((int)this + 0x18) != 0) {
    iVar2 = *(int *)(*(int *)((int)this + 0x18) + 0x4ec);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + iVar2 + 0xc));
    }
    iVar3 = *param_1;
    if (iVar2 != *(int *)(iVar3 + 0x108)) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + iVar2 + 0xc));
      }
      iVar4 = *(int *)(iVar3 + 0x108);
      *(int *)(iVar3 + 0x108) = iVar2;
      if (iVar4 != 0) {
        piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
        uVar6 = InterlockedDecrement(piVar5 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (iVar2 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar6 = InterlockedDecrement(piVar5 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    *(undefined4 *)(*param_1 + 0x30) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xa4);
    *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xa8);
    *(undefined4 *)(*param_1 + 0x38) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xac);
    *(undefined4 *)(*param_1 + 0x40) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xb0);
    *(undefined4 *)(*param_1 + 0x44) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xb4);
    *(undefined4 *)(*param_1 + 0x48) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xb8);
    *(undefined4 *)(*param_1 + 0x4c) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xbc);
    *(undefined4 *)(*param_1 + 0x50) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc0);
    *(undefined4 *)(*param_1 + 0xbc) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc4);
    *(undefined4 *)(*param_1 + 0xc0) = *(undefined4 *)(*(int *)((int)this + 0x18) + 200);
    *(undefined4 *)(*param_1 + 0xc4) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xcc);
    *(undefined4 *)(*param_1 + 0x54) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xd0);
    *(undefined4 *)(*param_1 + 0x58) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xd4);
    *(undefined4 *)(*param_1 + 0x5c) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xd8);
    *(undefined4 *)(*param_1 + 0x60) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xdc);
    *(undefined4 *)(*param_1 + 100) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xe0);
    *(undefined4 *)(*param_1 + 0x68) = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xe4);
  }
  return param_1;
}

