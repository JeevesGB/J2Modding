// FUN_00439475 at 00439475

void __fastcall FUN_00439475(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar1 = (int *)(param_1 + 0xc);
    *piVar1 = *piVar1 + 1;
    if (0xbe < *piVar1) {
      *piVar1 = 100;
    }
    FUN_00570730(param_1,local_10,"%d");
    FUN_00564960();
  }
  fVar2 = DAT_0078f290;
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      fVar3 = *(float *)(param_1 + 0x10) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.3;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < fVar2) {
        *(undefined4 *)(param_1 + 0x14) = 1;
      }
    }
    else {
      fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 0x10) = fVar2;
      if (1.0 < fVar2) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    FUN_00549a50(*(float *)(param_1 + 0x10));
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

