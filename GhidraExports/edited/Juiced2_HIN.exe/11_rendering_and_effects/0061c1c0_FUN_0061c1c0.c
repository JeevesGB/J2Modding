// FUN_0061c1c0 at 0061c1c0

void FUN_0061c1c0(int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  int local_c [2];
  
  local_c[0] = 0;
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) =
       jet::public_interface::
       INamedObject<class_jet::public_interface::ITexture,struct_jet::internal::TextureTrackerOptions,0>
       ::vftable;
  *(int *)(*(int *)(*unaff_ESI + 4) + -4 + (int)unaff_ESI) = *(int *)(*unaff_ESI + 4) + -0x10;
  piVar2 = (int *)*param_1;
  unaff_ESI[1] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
  }
  if (param_2 == (char *)0x0) {
    unaff_ESI[2] = 0;
  }
  else {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined4 *)FUN_00571ed0();
    pcVar3 = (char *)FUN_0056e300(pcVar3 + (1 - (int)(param_2 + 1)),0x10,0,0,puVar4);
    unaff_ESI[2] = (int)pcVar3;
    do {
      cVar1 = *param_2;
      *pcVar3 = cVar1;
      param_2 = param_2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (unaff_ESI[1] != 0) {
      FUN_005f34c0(local_c);
      FUN_0061b6a0((LPCRITICAL_SECTION)unaff_ESI[1]);
      if (local_c[0] != 0) {
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

