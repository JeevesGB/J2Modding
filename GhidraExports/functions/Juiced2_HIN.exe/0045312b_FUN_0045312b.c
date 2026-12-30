// FUN_0045312b at 0045312b

void __fastcall FUN_0045312b(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int in_EAX;
  float fVar4;
  
  fVar4 = 1.0;
  piVar1 = (int *)(in_EAX * 0x28 + 0xc + param_1);
  fVar2 = *(float *)(*(int *)(*(int *)(*piVar1 + 0x2c) + 0x270) + 0x11c);
  if (fVar2 != 1.0) {
    fVar4 = fVar2 * DAT_0078baf0;
  }
  iVar3 = piVar1[9];
  *(float *)(iVar3 + 0x170) = fVar4;
  *(float *)(iVar3 + 0x16c) = fVar4;
  FUN_0047f22c(piVar1[9] + 0x5c);
  FUN_0047f22c(piVar1[8] + 0x5c);
  if ((fVar2 <= 0.1) ||
     ((piVar1[1] == 0 && (*(int *)(*(int *)(*(int *)(*piVar1 + 0x2c) + 0x270) + 0x118) == 0)))) {
    piVar1[5] = (int)((float)piVar1[5] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0);
  }
  else {
    piVar1[5] = (int)(*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + (float)piVar1[5]);
  }
  fVar2 = (float)piVar1[5];
  if (0.0 <= fVar2) {
    fVar4 = 0.75;
    if (fVar2 <= 0.75) {
      fVar4 = fVar2;
    }
  }
  else {
    fVar4 = 0.0;
  }
  piVar1[5] = (int)fVar4;
  if (piVar1[2] != 0) {
    piVar1[5] = 0;
  }
  return;
}

