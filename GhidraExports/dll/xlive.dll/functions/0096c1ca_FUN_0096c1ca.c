// FUN_0096c1ca at 0096c1ca

undefined4 __thiscall FUN_0096c1ca(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0093eb98(*param_1);
  if ((param_1[0x29] == 2) || (param_1[0x29] == 3)) {
    iVar2 = FUN_00957332();
    iVar3 = FUN_00889e93(uVar1);
    iVar3 = iVar3 + iVar2 * param_2;
    if ((*(byte *)(param_1 + 0x3e) & 1) == 0) {
      if (iVar3 < 0) {
        return 1;
      }
    }
    else {
      if (iVar3 < 0) {
        iVar3 = param_1[0x3d] + -1;
      }
      if ((int)param_1[0x3d] <= iVar3) {
        iVar3 = 0;
      }
    }
    FUN_00953367(uVar1,iVar3);
  }
  else {
    iVar2 = FUN_00957332();
    iVar3 = FUN_0094b277(uVar1);
    FUN_009531f1(uVar1,iVar3 + iVar2 * param_2);
  }
  return 1;
}

