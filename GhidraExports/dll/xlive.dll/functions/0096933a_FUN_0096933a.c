// FUN_0096933a at 0096933a

int __thiscall FUN_0096933a(uint *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*param_2 == *param_1) {
    uVar3 = 0;
    if (*param_1 != 0) {
      do {
        piVar2 = (int *)(*(int *)(param_1[2] + uVar3 * 4) + 4);
        if (((*piVar2 == 0) && (iVar1 = *(int *)(*(int *)(param_2[2] + uVar3 * 4) + 4), iVar1 != 0))
           && (iVar1 = FUN_0093ebe7(piVar2,iVar1), iVar1 < 0)) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *param_1);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7fcfffd1;
  }
  return iVar1;
}

