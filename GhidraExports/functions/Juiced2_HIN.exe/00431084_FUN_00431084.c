// FUN_00431084 at 00431084

void FUN_00431084(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int unaff_ESI;
  int *piVar4;
  
  *(undefined ***)(unaff_ESI + -0xe0) = CReflectionPlane::vftable;
  *(undefined4 *)(unaff_ESI + -0x4c) = CReflectionPlane::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xdc) + 4) + -0xdc + unaff_ESI) =
       CReflectionPlane::vftable;
  if (*(int *)(unaff_ESI + -0x30) != 0) {
    FUN_0056f0d0();
  }
  (**(code **)(PTR_vftable_00779120 + 0xc))();
  if (DAT_00779124 != DAT_00779128) {
    piVar1 = DAT_00779124;
    do {
      if (*piVar1 == unaff_ESI + -0xe0) {
        piVar3 = piVar1 + 1;
        piVar4 = DAT_00779128 + -((int)piVar3 - (int)piVar1 >> 2);
        piVar2 = DAT_00779128;
        for (; piVar3 != piVar2; piVar3 = piVar3 + 1) {
          if (piVar1 != (int *)0x0) {
            *piVar1 = *piVar3;
            piVar2 = DAT_00779128;
          }
          piVar1 = piVar1 + 1;
        }
        DAT_00779128 = piVar4;
        (**(code **)(PTR_vftable_00779120 + 4))();
        goto LAB_004310fd;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_00779128);
  }
  (**(code **)(PTR_vftable_00779120 + 4))();
LAB_004310fd:
  FUN_0040c332((int *)(unaff_ESI + -0x38));
  FUN_0040c332((int *)(unaff_ESI + -0x3c));
  FUN_0040c332((int *)(unaff_ESI + -0x40));
  FUN_0040c332((int *)(unaff_ESI + -0x44));
  FUN_00418c9d(unaff_ESI + -0x4c);
  return;
}

