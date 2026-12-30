// FUN_005c1080 at 005c1080

float10 __thiscall FUN_005c1080(int *param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
  if (param_1[0x4b] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
    iVar1 = iVar1 + -1;
  }
  fVar2 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  return fVar2 * (float10)param_2;
}

