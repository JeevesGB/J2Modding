// FUN_0040cb25 at 0040cb25

void FUN_0040cb25(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  iVar1 = FUN_00570020(param_1);
  piVar2 = FUN_00571db0();
  pcVar3 = (char *)FUN_0056e300(iVar1 + 1,0x10,0,0,piVar2);
  *unaff_ESI = (int)pcVar3;
  FUN_00570060(pcVar3,param_1);
  return;
}

