// FUN_0044b035 at 0044b035

void FUN_0044b035(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CHudFactoryPublisher::vftable;
  unaff_ESI[1] = 0;
  iVar1 = FUN_00454a17();
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  unaff_ESI[1] = iVar1;
  return;
}

