// FUN_0066f0e0 at 0066f0e0

void FUN_0066f0e0(uint *param_1)

{
  if ((*param_1 & 3) == 0) {
    if ((*param_1 & 4) == 0) {
      FUN_005cf2d0(param_1);
    }
  }
  else {
    FUN_0066f0e0((uint *)param_1[1]);
    FUN_0066f0e0((uint *)param_1[2]);
    if ((*param_1 & 4) == 0) {
      FUN_005cf2d0(param_1);
      return;
    }
  }
  return;
}

