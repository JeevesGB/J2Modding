// FUN_009ced64 at 009ced64

int FUN_009ced64(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  iVar1 = FUN_009cdccb(&local_c);
  if (-1 < iVar1) {
    local_8 = 0;
    if (local_c != 0) {
      do {
        piVar2 = (int *)FUN_00543191(0x14);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          *piVar2 = (int)&PTR_FUN_004c8d50;
          piVar2[1] = 0;
          piVar2[2] = 0;
          piVar2[3] = 0;
          piVar2[4] = 0;
        }
        iVar1 = (**(code **)(*piVar2 + 8))(param_1);
        if (iVar1 < 0) {
          (**(code **)*piVar2)(1);
          return iVar1;
        }
        FUN_009ce2e4(piVar2);
        local_8 = local_8 + 1;
      } while (local_8 < local_c);
    }
    iVar1 = 0;
  }
  return iVar1;
}

