// FUN_00533a20 at 00533a20

void __thiscall FUN_00533a20(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CJETSndLoader::vftable;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = in_EAX;
  iVar1 = *(int *)this;
  unaff_ESI[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  unaff_ESI[4] = 0;
  unaff_ESI[5] = param_2;
  unaff_ESI[6] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[7] = param_1;
  unaff_ESI[0x14] = CJETSndParameterLoader::vftable;
  unaff_ESI[0x15] = unaff_ESI;
  unaff_ESI[0x20] = CJETSndCurveLoader::vftable;
  unaff_ESI[0x24] = 0;
  unaff_ESI[0x26] = 0;
  unaff_ESI[0x25] = 0;
  unaff_ESI[0x21] = unaff_ESI;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x2a] = 0;
  return;
}

