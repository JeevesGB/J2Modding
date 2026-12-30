// FUN_009ce70c at 009ce70c

int FUN_009ce70c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  iVar1 = FUN_009cdc98(&local_8);
  if ((-1 < iVar1) && (uVar4 = local_8 & 0xffff, uVar4 != 0)) {
    while( true ) {
      iVar1 = FUN_00543191(0x20);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_009cdb72();
      }
      if (piVar2 == (int *)0x0) break;
      iVar1 = (**(code **)(*piVar2 + 8))(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_009ce638(piVar2);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = uVar3 + 1;
      if (uVar4 <= uVar3) {
        return iVar1;
      }
    }
    iVar1 = -0x7ff8fff2;
  }
  return iVar1;
}

