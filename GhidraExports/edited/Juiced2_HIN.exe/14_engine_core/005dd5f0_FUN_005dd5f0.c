// FUN_005dd5f0 at 005dd5f0

void FUN_005dd5f0(size_t *param_1)

{
  int *piVar1;
  size_t sVar2;
  size_t *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_0056e3b0(unaff_ESI[1]);
  }
  sVar2 = *param_1;
  *unaff_ESI = sVar2;
  if (sVar2 == 0) {
    unaff_ESI[1] = 0;
  }
  else {
    piVar1 = FUN_00571db0();
    sVar2 = FUN_0056e300(sVar2,0x10,0,0,piVar1);
    unaff_ESI[1] = sVar2;
  }
  if (*unaff_ESI != 0) {
    _memcpy((void *)unaff_ESI[1],(void *)param_1[1],*unaff_ESI);
  }
  return;
}

