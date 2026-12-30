// FUN_0047ef89 at 0047ef89

void FUN_0047ef89(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x10,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[3] = 0;
    puVar3[1] = 0x4001;
    *puVar3 = jet::internal::ILoadableObject<void*>::vftable;
  }
  if (puVar3 != (undefined4 *)0x0) {
    if ((puVar3[1] & 0x40000000) != 0) {
      FUN_0056f0d0();
      puVar3 = (undefined4 *)0x0;
    }
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] | 0x8000000;
      UNLOCK();
    }
  }
  if (puVar3 != (undefined4 *)*unaff_EDI) {
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0056f0c0();
    }
    iVar1 = *unaff_EDI;
    *unaff_EDI = (int)puVar3;
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

