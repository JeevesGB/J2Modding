// FUN_00671c30 at 00671c30

void FUN_00671c30(float param_1,undefined4 param_2)

{
  int in_EAX;
  float fVar1;
  
  fVar1 = param_1 * 0.5;
  FUN_006563e0(in_EAX);
  FUN_006570e0(param_2);
  DAT_007bd980 = DAT_007c7668 * param_1 + DAT_007bd790;
  DAT_007bd984 = DAT_007c766c * param_1 + DAT_007bd794;
  DAT_007bd988 = DAT_007c7670 * param_1 + DAT_007bd798;
  DAT_007bd98c = DAT_007c7674 * param_1 + DAT_007bd79c;
  DAT_007bd9b0 = DAT_007bd7c0 + DAT_007c7698 * param_1;
  DAT_007bd9b4 = DAT_007bd7c4 + DAT_007c769c * param_1;
  DAT_007bd9b8 = DAT_007bd7c8 + DAT_007c76a0 * param_1;
  DAT_007bd9c0 = DAT_007bd7d0 + DAT_007c76a8 * param_1;
  DAT_007bd9c4 = DAT_007bd7d4 + DAT_007c76ac * param_1;
  DAT_007bd9c8 = DAT_007bd7d8 + DAT_007c76b0 * param_1;
  DAT_007bd9d0 = DAT_007bd7e0 + DAT_007c76b8 * param_1;
  DAT_007bd9d4 = DAT_007bd7e4 + DAT_007c76bc * param_1;
  DAT_007bd9d8 = DAT_007bd7e8 + DAT_007c76c0 * param_1;
  FUN_00656460();
  FUN_006570e0(param_2);
  DAT_007bd790 = (DAT_007bd980 + DAT_007c7668) * fVar1 + DAT_007bd790;
  DAT_007bd794 = (DAT_007bd984 + DAT_007c766c) * fVar1 + DAT_007bd794;
  DAT_007bd798 = (DAT_007bd988 + DAT_007c7670) * fVar1 + DAT_007bd798;
  DAT_007bd79c = (DAT_007bd98c + DAT_007c7674) * fVar1 + DAT_007bd79c;
  DAT_007bd7c0 = DAT_007bd7c0 + (DAT_007bd9b0 + DAT_007c7698) * fVar1;
  DAT_007bd7c4 = DAT_007bd7c4 + (DAT_007bd9b4 + DAT_007c769c) * fVar1;
  DAT_007bd7c8 = DAT_007bd7c8 + (DAT_007bd9b8 + DAT_007c76a0) * fVar1;
  DAT_007bd7d0 = DAT_007bd7d0 + (DAT_007bd9c0 + DAT_007c76a8) * fVar1;
  DAT_007bd7d4 = DAT_007bd7d4 + (DAT_007bd9c4 + DAT_007c76ac) * fVar1;
  DAT_007bd7d8 = DAT_007bd7d8 + (DAT_007bd9c8 + DAT_007c76b0) * fVar1;
  DAT_007bd7e0 = DAT_007bd7e0 + (DAT_007bd9d0 + DAT_007c76b8) * fVar1;
  DAT_007bd7e4 = DAT_007bd7e4 + (DAT_007bd9d4 + DAT_007c76bc) * fVar1;
  DAT_007bd7e8 = DAT_007bd7e8 + (DAT_007bd9d8 + DAT_007c76c0) * fVar1;
  FUN_00656460();
  return;
}

