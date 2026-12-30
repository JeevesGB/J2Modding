// FUN_0091d526 at 0091d526

undefined4
FUN_0091d526(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (param_3 - param_1) * (param_6 - param_2) - (param_5 - param_1) * (param_4 - param_2);
  if (fVar1 <= 0.5) {
    if (-0.5 <= fVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

