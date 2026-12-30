// FUN_0096243e at 0096243e

int __fastcall FUN_0096243e(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_c;
  float local_8;
  
  iVar3 = FUN_0095f6be(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0));
  if (iVar3 < 0) {
    iVar4 = *(int *)(param_1 + 0xf4) + -1;
  }
  else {
    FUN_00957350(&local_8,&local_c);
    iVar3 = *(int *)(param_1 + 0xd8);
    iVar4 = *(int *)(param_1 + 0xf4) + -1;
    if (*(int *)(param_1 + 0xa4) == 0) {
      fVar2 = (local_c - *(float *)(param_1 + 0x98)) - *(float *)(param_1 + 0x90);
      local_8 = 0.0;
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return iVar4;
        }
        fVar1 = *(float *)(((*(int *)(param_1 + 0xdc) + iVar3) % *(int *)(param_1 + 0xd4)) * 0x14 +
                           8 + *(int *)(param_1 + 0xd0));
        if (fVar1 + local_8 <= fVar2) {
          iVar4 = *(int *)((*(int *)(param_1 + 0xdc) % *(int *)(param_1 + 0xd4)) * 0x14 +
                          *(int *)(param_1 + 0xd0)) + iVar3;
        }
        local_8 = *(float *)(param_1 + 0x54) + fVar1 + local_8;
      } while (local_8 <= fVar2);
    }
    else {
      fVar2 = (local_8 - *(float *)(param_1 + 0x94)) - *(float *)(param_1 + 0x8c);
      local_8 = 0.0;
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return iVar4;
        }
        fVar1 = *(float *)(((*(int *)(param_1 + 0xdc) + iVar3) % *(int *)(param_1 + 0xd4)) * 0x14 +
                           4 + *(int *)(param_1 + 0xd0));
        if (fVar1 + local_8 <= fVar2) {
          iVar4 = *(int *)((*(int *)(param_1 + 0xdc) % *(int *)(param_1 + 0xd4)) * 0x14 +
                          *(int *)(param_1 + 0xd0)) + iVar3;
        }
        local_8 = *(float *)(param_1 + 0x58) + fVar1 + local_8;
      } while (local_8 <= fVar2);
    }
  }
  return iVar4;
}

