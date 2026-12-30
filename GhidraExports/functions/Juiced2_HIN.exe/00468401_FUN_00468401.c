// FUN_00468401 at 00468401

int __fastcall FUN_00468401(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_328 [200];
  int local_8;
  
  iVar6 = 0;
  piVar4 = local_328;
  for (iVar3 = 200; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = -1;
    piVar4 = piVar4 + 1;
  }
  iVar3 = *(int *)(param_2 + 0x4260);
  local_8 = 0;
  if (0 < iVar3) {
    piVar4 = (int *)(param_2 + 0xa28);
    do {
      iVar1 = *piVar4;
      bVar2 = false;
      iVar5 = 0;
      if (iVar6 < 0) {
LAB_00468451:
        if (iVar6 == param_3) {
          return iVar1;
        }
        local_328[iVar6] = iVar1;
        iVar6 = iVar6 + 1;
      }
      else {
        do {
          if (local_328[iVar5] == iVar1) {
            bVar2 = true;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar6);
        if (!bVar2) goto LAB_00468451;
      }
      local_8 = local_8 + 1;
      piVar4 = piVar4 + 6;
    } while (local_8 < iVar3);
  }
  return 0;
}

