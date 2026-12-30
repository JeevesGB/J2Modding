// FUN_00647fb0 at 00647fb0

void FUN_00647fb0(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 1;
    *puVar1 = 0x4001;
    *puVar3 = jet::internal::CStream_Memory::vftable;
    puVar3[6] = 0;
    puVar3[3] = param_1;
    puVar3[4] = param_2;
    puVar3[5] = 0;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      *unaff_ESI = puVar3;
      return;
    }
    FUN_005a0220();
  }
  *unaff_ESI = 0;
  return;
}

