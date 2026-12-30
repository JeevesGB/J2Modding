// FUN_0095f501 at 0095f501

void __fastcall FUN_0095f501(int param_1)

{
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(param_1 + 8) == 0) {
    local_c = 0.0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
    FUN_00959de2();
    FUN_0095f481(local_1c);
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 4;
    *(float *)(param_1 + 0xbc) = local_10 - local_18;
    local_c = local_c - local_14;
  }
  *(float *)(param_1 + 0xc0) = local_c;
  return;
}

