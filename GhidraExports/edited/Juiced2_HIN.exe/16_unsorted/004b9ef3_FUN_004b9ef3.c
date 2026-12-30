// FUN_004b9ef3 at 004b9ef3

void FUN_004b9ef3(void *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float local_10;
  float local_c;
  uint local_8;
  
  fVar1 = *param_2;
  local_8 = 0;
  if (((int)param_2[1] - (int)fVar1) / 0x4c != 0) {
    do {
      fVar2 = fVar1;
      FUN_0049d977();
      FUN_004b9f93(param_1,local_8,fVar1,fVar2);
      FUN_004b9b93(local_10,local_c);
      FUN_004b9c24(local_10,local_c);
      fVar1 = *param_2;
      local_8 = local_8 + 1;
    } while (local_8 < (uint)(((int)param_2[1] - (int)fVar1) / 0x4c));
  }
  return;
}

