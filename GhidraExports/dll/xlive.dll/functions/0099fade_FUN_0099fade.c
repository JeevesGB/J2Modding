// FUN_0099fade at 0099fade

int * __thiscall FUN_0099fade(int *param_1,int param_2)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *local_c;
  uint local_8;
  
  piVar4 = (int *)0x0;
  uVar5 = 0;
  local_8 = 0;
  do {
    local_c = param_1;
    DVar1 = GetTickCount();
    uVar2 = FUN_00992a98(local_c[1],DVar1);
    if (*local_c == param_2) {
      if (3600000 < uVar2) {
        piVar6 = local_c;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
      }
      break;
    }
    if (uVar5 < uVar2) {
      piVar4 = local_c;
      uVar5 = uVar2;
    }
    local_8 = local_8 + 1;
    param_1 = local_c + 6;
  } while (local_8 < 8);
  if (local_8 == 8) {
    piVar6 = piVar4;
    for (iVar3 = 6; local_c = piVar4, iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
  }
  return local_c;
}

