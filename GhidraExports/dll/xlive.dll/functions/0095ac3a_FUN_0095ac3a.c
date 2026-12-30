// FUN_0095ac3a at 0095ac3a

bool __thiscall FUN_0095ac3a(int param_1,float *param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  int local_c;
  
  local_c = *(int *)(param_1 + 8);
  bVar3 = false;
  bVar2 = false;
  iVar1 = *(int *)(param_1 + 4);
  if (0 < local_c) {
    iVar5 = local_c * 8 + -8;
    pfVar4 = (float *)(iVar1 + 4);
    do {
      if ((((*pfVar4 <= param_2[1]) && (param_2[1] <= *(float *)(iVar5 + iVar1 + 4))) ||
          ((*(float *)(iVar5 + iVar1 + 4) <= param_2[1] && (param_2[1] <= *pfVar4)))) &&
         (*param_2 <
          ((param_2[1] - *pfVar4) * (*(float *)(iVar5 + iVar1) - pfVar4[-1])) /
          (((float *)(iVar5 + iVar1))[1] - *pfVar4) + pfVar4[-1])) {
        bVar2 = !bVar3;
        bVar3 = bVar2;
      }
      iVar5 = (-4 - iVar1) + (int)pfVar4;
      pfVar4 = pfVar4 + 2;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return bVar2;
}

