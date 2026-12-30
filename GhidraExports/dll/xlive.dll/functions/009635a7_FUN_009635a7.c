// FUN_009635a7 at 009635a7

int __fastcall FUN_009635a7(float param_1)

{
  int iVar1;
  int iVar2;
  float local_c;
  float local_8;
  
  iVar2 = *(int *)((int)param_1 + 0xf4) - *(int *)((int)param_1 + 0xb0);
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)((int)param_1 + 0x18) == 0) {
    if ((*(int *)((int)param_1 + 0xa4) == 0) && (*(int *)((int)param_1 + 0x10) != 0)) {
      FUN_00957350(&local_c,&local_8);
      local_8 = ((local_8 - *(float *)((int)param_1 + 0x98)) - *(float *)((int)param_1 + 0x4c)) /
                (*(float *)((int)param_1 + 0x54) + *(float *)((int)param_1 + 0x38));
    }
    else {
      if ((*(int *)((int)param_1 + 0xa4) != 1) || (*(int *)((int)param_1 + 0x14) == 0))
      goto LAB_0096365d;
      FUN_00957350(&local_8,&local_c);
      local_8 = ((local_8 - *(float *)((int)param_1 + 0x94)) - *(float *)((int)param_1 + 0x50)) /
                (*(float *)((int)param_1 + 0x58) + *(float *)((int)param_1 + 0x34));
    }
    floorf(local_8);
    iVar2 = FUN_0055efa6();
    iVar2 = (*(int *)((int)param_1 + 0xf4) - iVar2) + -1;
  }
  else {
    iVar2 = FUN_0096243e();
  }
LAB_0096365d:
  iVar1 = FUN_00957332();
  if ((iVar1 != 0) && (iVar2 % iVar1 != 0)) {
    iVar2 = iVar2 + (iVar1 - iVar2 % iVar1);
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  return iVar2;
}

