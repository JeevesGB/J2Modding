// FUN_005a23a0 at 005a23a0

void FUN_005a23a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  char *in_EAX;
  int *unaff_ESI;
  int *unaff_EDI;
  
  FUN_005a2230(unaff_ESI,in_EAX);
  *unaff_ESI = (int)jet::internal::CGeometry_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[2] + 4) + 8 + (int)unaff_ESI) =
       jet::internal::CGeometry_Base::vftable;
  *(int *)(*(int *)(unaff_ESI[2] + 4) + 4 + (int)unaff_ESI) = *(int *)(unaff_ESI[2] + 4) + -0x38;
  iVar1 = *param_1;
  unaff_ESI[10] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[0xb] = 0;
  piVar2 = (int *)*unaff_EDI;
  unaff_ESI[0xc] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
  }
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  return;
}

