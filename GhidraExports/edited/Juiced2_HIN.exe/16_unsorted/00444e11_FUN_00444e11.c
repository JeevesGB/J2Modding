// FUN_00444e11 at 00444e11

void FUN_00444e11(void)

{
  undefined1 *puVar1;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  puVar1 = (undefined1 *)FUN_00445135();
  unaff_ESI[1] = 0;
  *unaff_ESI = (int)puVar1;
  *puVar1 = 0;
  *(undefined4 *)(*unaff_ESI + 4) = 0;
  *(int *)(*unaff_ESI + 8) = *unaff_ESI;
  *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
  return;
}

