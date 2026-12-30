// FUN_0059f1e0 at 0059f1e0

void FUN_0059f1e0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_EAX;
  uint uVar3;
  
  piVar1 = (int *)in_EAX[0xc];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    in_EAX[0xc] = 0;
  }
  iVar2 = in_EAX[7];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    in_EAX[7] = 0;
  }
  piVar1 = (int *)in_EAX[5];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    in_EAX[5] = 0;
  }
  *in_EAX = jet::internal::CVertexBufferBase::LockJobAsync::vftable;
  FUN_0059f710();
  return;
}

