// FUN_005853e0 at 005853e0

undefined4
FUN_005853e0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 unaff_EDI;
  int local_98;
  int local_40;
  
  bVar2 = false;
  if (param_3 == 0) {
    return 0;
  }
  puVar3 = (uint *)FUN_0057f6a0(param_2,unaff_EDI);
  piVar4 = (int *)FUN_005899d0(puVar3);
  if (local_40 != 0) {
    FUN_0056e3b0(local_40);
  }
  if (piVar4 != *(int **)(param_1 + 0x5ec)) {
    bVar2 = true;
    piVar5 = (int *)FUN_0057f6a0(param_2,unaff_EDI);
    if ((*piVar4 == *piVar5) && (bVar1 = true, piVar4[1] == piVar5[1])) goto LAB_00585483;
  }
  bVar1 = false;
LAB_00585483:
  if ((bVar2) && (local_98 != 0)) {
    FUN_0056e3b0(local_98);
  }
  if (bVar1) {
    return 0;
  }
  puVar6 = (undefined4 *)
           FUN_0057f780(param_2,unaff_EDI,(short)unaff_EDI,param_3,param_4,param_5,param_6);
  FUN_00587220((void *)(param_1 + 0x5e8),puVar6);
  if (local_98 != 0) {
    FUN_0056e3b0(local_98);
  }
  return 1;
}

