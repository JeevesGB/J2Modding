// FUN_0096e14e at 0096e14e

uint * FUN_0096e14e(uint param_1,uint param_2,code *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  if ((-1 < (int)param_1) && ((param_2 == 0 || (param_1 < (uint)(0xffffffff / (ulonglong)param_2))))
     ) {
    uVar1 = param_1 * param_2 + 8;
    if ((7 < uVar1) &&
       ((param_1 * param_2 <= uVar1 && (puVar2 = (uint *)FUN_00936e15(uVar1), puVar2 != (uint *)0x0)
        ))) {
      puVar2[1] = param_2;
      *puVar2 = param_1;
      if (param_3 == (code *)0x0) {
        return puVar2;
      }
      iVar3 = 0;
      if (0 < (int)param_1) {
        do {
          (*param_3)((int)puVar2 + puVar2[1] * iVar3 + 8);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_1);
        return puVar2;
      }
      return puVar2;
    }
  }
  return (uint *)0x0;
}

