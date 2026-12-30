// FUN_0061c740 at 0061c740

void FUN_0061c740(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *unaff_ESI;
  int local_20 [4];
  undefined4 local_10;
  
  if (param_2 == 0) {
    local_20[0] = 1;
    local_20[1] = 1;
    local_20[2] = 1;
  }
  else {
    local_20[0] = 2;
    local_20[1] = 2;
    local_20[2] = 2;
  }
  if (param_4 == 0) {
    if (param_3 == 0) {
      local_10 = 3;
    }
    else {
      local_10 = 1;
    }
  }
  else {
    local_10 = 4;
  }
  local_20[3] = local_10;
  FUN_0061c950(unaff_ESI,local_20);
  return;
}

