// FUN_005935a0 at 005935a0

void FUN_005935a0(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x24,0x10,0,0,piVar1);
  *unaff_ESI = (int)puVar2;
  unaff_ESI[1] = 0;
  *puVar2 = 0;
  *(undefined4 *)(*unaff_ESI + 4) = 0;
  *(int *)(*unaff_ESI + 8) = *unaff_ESI;
  *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
  return;
}

