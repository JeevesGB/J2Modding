// FUN_00630710 at 00630710

uint FUN_00630710(float param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (0.0 <= param_1) {
    if (param_1 <= 1.0) {
      local_14 = param_1;
    }
    else {
      local_14 = 1.0;
    }
  }
  else {
    local_14 = 0.0;
  }
  if (0.0 <= param_2) {
    if (param_2 <= 1.0) {
      local_10 = param_2;
    }
    else {
      local_10 = 1.0;
    }
  }
  else {
    local_10 = 0.0;
  }
  if (0.0 <= param_3) {
    if (param_3 <= 1.0) {
      local_c = param_3;
    }
    else {
      local_c = 1.0;
    }
  }
  else {
    local_c = 0.0;
  }
  if (0.0 <= param_4) {
    if (param_4 <= 1.0) {
      param_1 = param_4;
    }
    else {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  local_8 = (uint)(longlong)ROUND(param_1 * 255.0);
  uVar1 = local_8 << 8;
  local_8 = (uint)(longlong)ROUND(local_14 * 255.0);
  uVar1 = uVar1 | local_8;
  local_8 = (uint)(longlong)ROUND(local_10 * 255.0);
  uVar1 = uVar1 << 8 | local_8;
  local_8 = (uint)(longlong)ROUND(local_c * 255.0);
  return uVar1 << 8 | local_8;
}

