// FUN_009ce8ab at 009ce8ab

int FUN_009ce8ab(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  iVar1 = FUN_009cdc98(&local_c);
  if (-1 < iVar1) {
    local_8 = 0;
    uVar3 = local_c & 0xffff;
    if (uVar3 != 0) {
      while( true ) {
        piVar2 = (int *)FUN_00543191(0xc);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2[1] = 0;
          piVar2[2] = 0;
          *piVar2 = (int)&PTR_FUN_0048ded8;
        }
        if (piVar2 == (int *)0x0) break;
        iVar1 = (**(code **)(*piVar2 + 8))(param_1);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_009ce98a(piVar2);
        if (iVar1 < 0) {
          return iVar1;
        }
        local_8 = local_8 + 1;
        if (uVar3 <= local_8) {
          return iVar1;
        }
      }
      iVar1 = -0x7ff8fff2;
    }
  }
  return iVar1;
}

