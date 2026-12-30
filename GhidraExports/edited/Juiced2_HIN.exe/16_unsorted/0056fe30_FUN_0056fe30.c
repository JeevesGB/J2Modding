// FUN_0056fe30 at 0056fe30

void FUN_0056fe30(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_00401063(0x18,0x10,0x56,"d:\\src\\jet\\jetSTL\\stl/_new.h",piVar1);
  *unaff_ESI = (int)puVar2;
  unaff_ESI[1] = 0;
  *puVar2 = 0;
  *(undefined4 *)(*unaff_ESI + 4) = 0;
  *(int *)(*unaff_ESI + 8) = *unaff_ESI;
  *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
  return;
}

