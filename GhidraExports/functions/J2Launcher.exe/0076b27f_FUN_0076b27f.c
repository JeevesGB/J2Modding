// FUN_0076b27f at 0076b27f

uint FUN_0076b27f(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = (uint)(param_2 != (int *)0x0);
  }
  else if (param_2 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar6 = param_1[3];
    if (iVar6 == param_2[3]) {
      if (iVar6 == 0) {
        uVar3 = 1;
        param_1 = (int *)0xffffffff;
      }
      else {
        uVar3 = 0xffffffff;
        param_1 = (int *)0x1;
      }
      iVar6 = piVar2[1];
      uVar4 = uVar3;
      if ((iVar6 <= param_2[1]) && (uVar4 = (uint)param_1, param_2[1] <= iVar6)) {
        iVar6 = iVar6 + -1;
        if (-1 < iVar6) {
          puVar5 = (uint *)(*param_2 + iVar6 * 4);
          do {
            uVar4 = *(uint *)((*piVar2 - *param_2) + (int)puVar5);
            uVar1 = *puVar5;
            if (uVar4 >= uVar1 && uVar4 != uVar1) {
              return uVar3;
            }
            if (uVar4 < uVar1) {
              return (uint)param_1;
            }
            iVar6 = iVar6 + -1;
            puVar5 = puVar5 + -1;
          } while (-1 < iVar6);
        }
        uVar4 = 0;
      }
    }
    else {
      uVar4 = (uint)(iVar6 == 0) * 2 - 1;
    }
  }
  return uVar4;
}

