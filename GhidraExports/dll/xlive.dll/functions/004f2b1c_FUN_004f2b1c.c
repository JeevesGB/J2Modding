// FUN_004f2b1c at 004f2b1c

int __thiscall FUN_004f2b1c(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_004f2922(param_2,&local_8);
  if (-1 < iVar1) {
    iVar5 = (param_2 - *(int *)(param_1[1] + local_8 * 4)) * 0x1000;
    uVar2 = *(uint *)(local_8 * 8 + *param_1);
    if (uVar2 <= (iVar5 + uVar2 & 0xfffff000)) {
      uVar2 = uVar2 + iVar5 & 0xfffff000;
    }
    *param_3 = uVar2;
    piVar3 = (int *)(local_8 * 8 + *param_1);
    uVar4 = (uVar2 + 0x1000 & 0xfffff000) - uVar2;
    if ((*piVar3 - uVar2) + piVar3[1] <= uVar4) {
      uVar4 = (*piVar3 - uVar2) + piVar3[1];
    }
    param_3[1] = uVar4;
  }
  return iVar1;
}

