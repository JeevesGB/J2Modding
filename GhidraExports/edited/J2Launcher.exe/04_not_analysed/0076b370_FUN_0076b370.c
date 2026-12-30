// FUN_0076b370 at 0076b370

bool FUN_0076b370(int *param_1,int param_2)

{
  if (param_2 < 0) {
    return false;
  }
  if (param_1[1] <= param_2 / 0x20) {
    return false;
  }
  return (*(uint *)(*param_1 + (param_2 / 0x20) * 4) & 1 << ((byte)(param_2 % 0x20) & 0x1f)) != 0;
}

