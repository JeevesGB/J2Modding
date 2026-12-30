// FUN_0099fe23 at 0099fe23

void FUN_0099fe23(int param_1,uint *param_2)

{
  float fVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined1 *)((uint)*(ushort *)(param_1 + 2) * 9 + *(int *)(param_1 + 4));
  uVar3 = *param_2 >> 0x1c;
  if (uVar3 == 1) {
    *puVar2 = 3;
    *(uint *)(puVar2 + 1) = param_2[4];
    goto LAB_0099fe7c;
  }
  if (uVar3 == 2) {
LAB_0099fe4f:
    *puVar2 = 4;
    *(uint *)(puVar2 + 1) = param_2[4];
    *(uint *)(puVar2 + 5) = param_2[5];
  }
  else {
    if (uVar3 == 3) {
      *puVar2 = 5;
      fVar1 = (float)*(double *)(param_2 + 4);
    }
    else {
      if (uVar3 != 5) {
        if (uVar3 != 7) {
          return;
        }
        goto LAB_0099fe4f;
      }
      *puVar2 = 5;
      fVar1 = (float)param_2[4];
    }
    *(double *)(puVar2 + 1) = (double)fVar1;
  }
LAB_0099fe7c:
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}

