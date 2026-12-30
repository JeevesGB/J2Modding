// FUN_009cea0f at 009cea0f

int FUN_009cea0f(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  iVar1 = FUN_009cdc98(&local_8);
  if ((-1 < iVar1) && (uVar5 = local_8 & 0xffff, uVar5 != 0)) {
    while( true ) {
      piVar2 = (int *)FUN_00543191(8);
      piVar4 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar2[1] = 0;
        *piVar2 = (int)&PTR_FUN_004c8d00;
        piVar4 = piVar2;
      }
      if (piVar4 == (int *)0x0) break;
      iVar1 = (**(code **)(*piVar4 + 8))(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_009ce98a(piVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = uVar3 + 1;
      if (uVar5 <= uVar3) {
        return iVar1;
      }
    }
    iVar1 = -0x7ff8fff2;
  }
  return iVar1;
}

