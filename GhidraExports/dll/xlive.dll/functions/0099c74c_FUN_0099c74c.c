// FUN_0099c74c at 0099c74c

int FUN_0099c74c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *local_8;
  
  piVar1 = param_1;
  local_8 = (undefined4 *)0x0;
  if (*param_1 == 0) {
    iVar2 = FUN_00973cfe(7);
    *piVar1 = iVar2;
  }
  memset((void *)piVar1[6],0,piVar1[5]);
  iVar2 = piVar1[3];
  iVar3 = FUN_00543057(0,iVar2 * 0xc,&param_1);
  if (-1 < iVar3) {
    FUN_0099c2e7(param_1,iVar2 * 0xc,piVar1[4],piVar1[3]);
    uVar4 = FUN_0099c2ac(piVar1[3],piVar1[4],piVar1[1]);
    iVar3 = FUN_00543057(0,uVar4,&local_8);
    if (-1 < iVar3) {
      uVar5 = FUN_005453ee(1);
      uVar4 = FUN_0097ddf5(*piVar1,piVar1[1],piVar1[2],piVar1[3],param_1,uVar4,local_8,0);
      iVar3 = FUN_00992ab2(0,uVar4);
      FUN_005453ee(uVar5);
      if (-1 < iVar3) {
        FUN_0099c31e(piVar1[6],*local_8,local_8[1],piVar1[5]);
      }
    }
  }
  FUN_005430c2(local_8);
  FUN_005430c2(param_1);
  return iVar3;
}

