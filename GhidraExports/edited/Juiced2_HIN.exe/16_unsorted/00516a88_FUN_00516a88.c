// FUN_00516a88 at 00516a88

undefined4 * FUN_00516a88(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_c;
  
  piVar1 = (int *)FUN_005169e2();
  piVar2 = FUN_00571db0();
  iVar4 = 0;
  local_c = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar2);
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    *local_c = 0;
    local_c[2] = 0;
    local_c[1] = 0;
    local_c[4] = 0;
  }
  if (0 < (int)(piVar1[1] - *piVar1 & 0xfffffffcU)) {
    do {
      iVar3 = FUN_0046b2d7();
      if (iVar3 == param_1) {
        FUN_0045eb8b();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1] - *piVar1 >> 2);
  }
  return local_c;
}

