// FUN_00961d4b at 00961d4b

undefined4 __thiscall FUN_00961d4b(int param_1,int *param_2)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  
  if ((*(byte *)(param_1 + 200) & 1) == 0) {
    *param_2 = *(int *)(param_1 + 0xc4);
    uVar4 = 0;
  }
  else {
    piVar1 = (int *)(param_1 + 0xc4);
    if (*piVar1 != 0) {
      FUN_009218cb(*piVar1);
      *piVar1 = 0;
    }
    if ((*(byte *)(param_1 + 200) & 4) == 0) {
      FUN_0095f501();
    }
    pfVar2 = (float *)(param_1 + 0xcc);
    fVar3 = 1.0;
    if (*(float *)(param_1 + 0xbc) == 0.0) {
      *pfVar2 = 1.0;
    }
    else {
      *pfVar2 = *(float *)(param_1 + 0xb4) / *(float *)(param_1 + 0xbc);
    }
    if (*(float *)(param_1 + 0xc0) != 0.0) {
      fVar3 = *(float *)(param_1 + 0xb8) / *(float *)(param_1 + 0xc0);
    }
    *(float *)(param_1 + 0xd0) = fVar3;
    uVar4 = FUN_00922262(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),pfVar2,piVar1);
    *param_2 = *piVar1;
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xfffffffe;
  }
  return uVar4;
}

