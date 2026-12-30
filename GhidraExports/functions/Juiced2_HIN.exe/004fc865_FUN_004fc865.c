// FUN_004fc865 at 004fc865

undefined4 FUN_004fc865(int *param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *apcStack_c [2];
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  piVar2 = FUN_00571db0();
  uVar5 = 0;
  uVar4 = 0;
  iVar3 = FUN_00570020(pcVar1);
  apcStack_c[0] = (char *)FUN_0056e300(iVar3 + 1,0x10,uVar4,uVar5,piVar2);
  FUN_00570060(apcStack_c[0],pcVar1);
  FUN_0042a6cb(apcStack_c);
  return 1;
}

