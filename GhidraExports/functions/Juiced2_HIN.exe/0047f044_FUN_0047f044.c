// FUN_0047f044 at 0047f044

void FUN_0047f044(void)

{
  undefined1 *puVar1;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  puVar1 = (undefined1 *)FUN_0047fd0c();
  unaff_ESI[1] = 0;
  *unaff_ESI = (int)puVar1;
  *puVar1 = 0;
  *(undefined4 *)(*unaff_ESI + 4) = 0;
  *(int *)(*unaff_ESI + 8) = *unaff_ESI;
  *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
  return;
}

