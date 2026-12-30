// FUN_008eea61 at 008eea61

uint FUN_008eea61(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = param_1;
  iVar3 = 0;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x80072726;
    goto LAB_008eead3;
  }
  *param_1 = 0;
  param_1 = (int *)0x0;
  uVar2 = GetNetworkParams(0,&param_1);
  if (uVar2 == 0x6f) {
    iVar3 = FUN_008f0d34(0,param_1,0x5254454e);
    if (iVar3 == 0) {
      uVar2 = 0x80072747;
      goto LAB_008eead3;
    }
    uVar2 = GetNetworkParams(iVar3,&param_1);
    if (uVar2 == 0) {
      *piVar1 = iVar3;
      iVar3 = 0;
      uVar2 = 0;
      goto LAB_008eead3;
    }
  }
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
LAB_008eead3:
  FUN_008caa29(iVar3);
  return uVar2;
}

