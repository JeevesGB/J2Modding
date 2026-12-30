// FUN_0077303f at 0077303f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0077303f(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint local_8;
  
  local_8 = 0;
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_1[1] == 0) {
    local_8 = 0;
  }
  else {
    iVar2 = FUN_0076adaf(param_2);
    bVar4 = (byte)(0x20 - iVar2);
    param_2 = param_2 << (bVar4 & 0x1f);
    iVar2 = FUN_00773783(param_1,param_1,0x20 - iVar2);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
    }
    else {
      iVar2 = param_1[1];
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        iVar1 = *(int *)(*param_1 + iVar2 * 4);
        iVar3 = FUN_0098a3c5(local_8,iVar1,param_2);
        local_8 = iVar1 - iVar3 * param_2;
        *(int *)(*param_1 + iVar2 * 4) = iVar3;
      }
      iVar2 = param_1[1];
      if ((0 < iVar2) && (*(int *)(*param_1 + -4 + iVar2 * 4) == 0)) {
        param_1[1] = iVar2 + -1;
      }
      local_8 = local_8 >> (bVar4 & 0x1f);
    }
  }
  return local_8;
}

