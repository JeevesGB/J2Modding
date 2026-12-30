// FUN_00523635 at 00523635

void FUN_00523635(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  uint *puVar3;
  int local_4;
  
  *(undefined ***)(unaff_ESI + -0x1b0) = CDNASampler::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x1ac) + 4) + -0x1ac + unaff_ESI) =
       CDNASampler::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x1ac) + 8) + -0x1ac + unaff_ESI) =
       CDNASampler::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x1ac) + 4);
  *(int *)(iVar1 + -0x1b0 + unaff_ESI) = iVar1 + -0x1ac;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x1ac) + 8);
  *(int *)(iVar1 + -0x1b0 + unaff_ESI) = iVar1 + -0x1b8;
  if (*(int *)(unaff_ESI + -0x194) != 0) {
    *(undefined4 *)(unaff_ESI + -0x194) = 0;
    FUN_0052388f(iVar1);
  }
  puVar3 = (uint *)(unaff_ESI + -0x30);
  local_4 = 3;
  do {
    for (piVar2 = (int *)puVar3[-1]; piVar2 < (int *)*puVar3; piVar2 = piVar2 + 1) {
      FUN_0056e3b0(*piVar2);
    }
    *puVar3 = puVar3[-1];
    puVar3 = puVar3 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  if (*(int *)(unaff_ESI + -0x3c) != 0) {
    *(undefined4 *)(unaff_ESI + -0x3c) = 0;
    FUN_0056f0d0();
  }
  if (*(int *)(unaff_ESI + -0x19c) != 0) {
    *(undefined4 *)(unaff_ESI + -0x19c) = 0;
    FUN_0056f0d0();
  }
  DAT_007a0aa8 = 0;
  FUN_00401333(0x10,3,FUN_0040c3db);
  if (*(int *)(unaff_ESI + -0x38) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + -0x38) = 0;
  }
  if (*(int *)(unaff_ESI + -0x3c) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + -0x3c) = 0;
  }
  if (*(int *)(unaff_ESI + -0x4c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x4c));
  }
  piVar2 = (int *)(unaff_ESI + -0x198);
  if (*piVar2 != 0) {
    FUN_0056f0d0();
    *piVar2 = 0;
  }
  if (*(int *)(unaff_ESI + -0x19c) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + -0x19c) = 0;
  }
  FUN_00576b60((int)piVar2);
  return;
}

