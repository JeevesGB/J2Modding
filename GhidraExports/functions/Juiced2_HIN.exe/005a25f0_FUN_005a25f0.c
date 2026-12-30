// FUN_005a25f0 at 005a25f0

void FUN_005a25f0(int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *unaff_ESI;
  
  pcVar5 = param_2;
  param_2 = (char *)0x0;
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) =
       jet::public_interface::
       INamedObject<class_jet::public_interface::IGeometry,struct_jet::internal::GeometryTrackerOptions,0>
       ::vftable;
  *(int *)(*(int *)(*unaff_ESI + 4) + -4 + (int)unaff_ESI) = *(int *)(*unaff_ESI + 4) + -0x10;
  piVar2 = (int *)*param_1;
  unaff_ESI[1] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
  }
  if (pcVar5 == (char *)0x0) {
    unaff_ESI[2] = 0;
  }
  else {
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined4 *)FUN_00571ed0();
    pcVar3 = (char *)FUN_0056e300(pcVar3 + (1 - (int)(pcVar5 + 1)),0x10,0,0,puVar4);
    unaff_ESI[2] = (int)pcVar3;
    do {
      cVar1 = *pcVar5;
      *pcVar3 = cVar1;
      pcVar5 = pcVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (unaff_ESI[1] != 0) {
      FUN_005f34c0(&param_2);
      FUN_0059cac0((LPCRITICAL_SECTION)unaff_ESI[1]);
      if (param_2 != (char *)0x0) {
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

