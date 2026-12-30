// FUN_00535c30 at 00535c30

void FUN_00535c30(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = CJETSndPlayer2d::vftable;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x80,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00538ad0(puVar2,param_1,param_2);
    *puVar2 = CJETSndPlayer2dImpl_Base::vftable;
    unaff_EDI[3] = puVar2;
    unaff_EDI[2] = puVar2[0x1e];
    return;
  }
  unaff_EDI[3] = 0;
  unaff_EDI[2] = uRam00000078;
  return;
}

