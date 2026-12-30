// FUN_005cd520 at 005cd520

void FUN_005cd520(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  piVar3 = FUN_00571db0();
  piVar3 = (int *)FUN_0056e300(0x10,0x10,0,0,piVar3);
  if (piVar3 != (int *)0x0) {
    puVar1 = (uint *)(piVar3 + 1);
    *puVar1 = 0x4001;
    *piVar3 = (int)jet::internal::
                   ILoadableObject<class_jet::smartPtr<class_jet::public_interface::IVertexFormatBundle,struct_jet::internal::VertexFormatBundleBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::IVertexFormatBundle,class_jet::public_interface::IVertexFormatBundle>_>_>
                   ::vftable;
    piVar3[2] = 0;
    piVar3[3] = 0;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      goto LAB_005cd585;
    }
    FUN_005a0220();
  }
  piVar3 = (int *)0x0;
LAB_005cd585:
  if (piVar3 != (int *)*unaff_ESI) {
    if (piVar3 != (int *)0x0) {
      InterlockedIncrement(piVar3 + 1);
    }
    iVar2 = *unaff_ESI;
    *unaff_ESI = (int)piVar3;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

