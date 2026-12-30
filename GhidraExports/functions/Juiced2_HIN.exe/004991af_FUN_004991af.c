// FUN_004991af at 004991af

void FUN_004991af(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0xc,0x10,0,0,piVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *unaff_ESI = iVar2;
  return;
}

