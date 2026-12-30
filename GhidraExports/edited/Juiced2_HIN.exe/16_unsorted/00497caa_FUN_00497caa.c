// FUN_00497caa at 00497caa

uint FUN_00497caa(int param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_006bc496();
  uVar3 = (uint)uVar4;
  fVar2 = (float)(int)uVar3;
  if ((int)uVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (0.0 < param_2 - fVar2) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 0x14);
    uVar3 = uVar3 + 1;
    if (uVar1 <= uVar3) {
      uVar3 = uVar3 - uVar1;
    }
  }
  return uVar3;
}

