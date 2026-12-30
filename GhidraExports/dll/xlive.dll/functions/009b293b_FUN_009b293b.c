// FUN_009b293b at 009b293b

uint __thiscall FUN_009b293b(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if ((param_2 < (uint)param_1[1]) && (puVar1 = (uint *)(*param_1 + param_2 * 4), 0x7f < *puVar1)) {
    uVar2 = *puVar1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

