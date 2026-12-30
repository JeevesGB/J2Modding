// FUN_0076b106 at 0076b106

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_0076b106(byte *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = param_3;
  if ((param_3 == (int *)0x0) &&
     (piVar1 = (int *)FUN_0076aea3(), local_8 = piVar1, piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  else {
    local_c = 0;
    if (param_2 == 0) {
      piVar1[1] = 0;
    }
    else {
      iVar4 = (param_2 - 1U >> 2) + 1;
      param_3 = (int *)(param_2 - 1U & 3);
      piVar2 = piVar1;
      if (piVar1[2] < iVar4) {
        piVar2 = (int *)FUN_0076afcd(piVar1,iVar4);
      }
      if (piVar2 == (int *)0x0) {
        if (local_8 != (int *)0x0) {
          FUN_0076ae65(local_8);
        }
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[3] = 0;
        piVar1[1] = iVar4;
        iVar4 = iVar4 * 4;
        local_8 = (int *)param_2;
        do {
          uVar3 = local_c << 8 | (uint)*param_1;
          param_1 = param_1 + 1;
          bVar5 = param_3 == (int *)0x0;
          param_3 = (int *)((int)param_3 - 1);
          local_c = uVar3;
          if (bVar5) {
            iVar4 = iVar4 + -4;
            local_c = 0;
            *(uint *)(iVar4 + *piVar1) = uVar3;
            param_3 = (int *)0x3;
          }
          local_8 = (int *)((int)local_8 + -1);
        } while (local_8 != (int *)0x0);
        if (0 < piVar1[1]) {
          piVar2 = (int *)(*piVar1 + -4 + piVar1[1] * 4);
          do {
            iVar4 = *piVar2;
            piVar2 = piVar2 + -1;
            if (iVar4 != 0) {
              return piVar1;
            }
            piVar1[1] = piVar1[1] + -1;
          } while (0 < piVar1[1]);
        }
      }
    }
  }
  return piVar1;
}

