// FUN_006ae713 at 006ae713

undefined4 __thiscall FUN_006ae713(void *this,int param_1,void *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  void *this_00;
  int *_Src;
  void *this_01;
  void *extraout_ECX;
  float10 extraout_ST0;
  ulonglong uVar5;
  
  iVar4 = *(int *)((int)this + 0x2c);
  if (iVar4 == 0) {
    uVar3 = *(ushort *)((int)this + 0x60);
    fVar1 = *(float *)((int)this + 100);
  }
  else {
    uVar3 = *(ushort *)(iVar4 + 0x5e);
    fVar1 = *(float *)(iVar4 + 0x60);
  }
  this_00 = *(void **)(param_1 + 8);
  if (this_00 == (void *)0x0) {
    return 0;
  }
  _Src = FUN_006a9db3(this_00,1);
  if (_Src == (int *)0x0) {
    return 0;
  }
  *(undefined4 *)((int)this_00 + 0x54) = 3;
  if ((uint)((int)*(short *)((int)_Src + 10) * (int)(short)_Src[3]) < (uint)_Src[4]) {
    FUN_006a9f13((int)this,-0x186);
    return 0;
  }
  this_01 = (void *)(*_Src + -1);
  if (this_01 == (void *)0x0) {
    uVar5 = FUN_006ae6e7(this,_Src[4]);
    _Src[4] = (int)uVar5;
    this_01 = extraout_ECX;
  }
  iVar4 = _Src[1];
  if (iVar4 == 0) {
    if (((float)_Src[5] < -1.0) || (1.0 < (float)_Src[5])) {
LAB_006ae91f:
      FUN_006a9f13((int)this,-0x186);
      return 0;
    }
  }
  else {
    if (iVar4 == 1) {
      if (((float)_Src[5] < 0.0) || (6.28318 < (float)_Src[5])) goto LAB_006ae91f;
      fVar2 = (float)_Src[5];
    }
    else {
      if (iVar4 != 2) goto LAB_006ae85c;
      if (((float)_Src[5] < 0.0) || (360.0 < (float)_Src[5])) goto LAB_006ae91f;
      fVar2 = (float)_Src[5] * 0.01745;
      _Src[5] = (int)fVar2;
    }
    FUN_006bd770(this_01,SUB84((double)fVar2,0),(int)((ulonglong)(double)fVar2 >> 0x20));
    _Src[5] = (int)(float)extraout_ST0;
  }
LAB_006ae85c:
  if ((char)_Src[2] != '\0') {
    param_1 = 0;
    *(undefined4 *)((int)this_00 + 0x54) = 1;
    FUN_006ae47d((int)this,*(ushort *)((int)_Src + 10),*(ushort *)(_Src + 3));
    uVar5 = FUN_006bc496();
    _Src[4] = (uint)uVar5;
    if (((fVar1 <= (float)_Src[5]) && ((uint)uVar3 <= (uint)uVar5)) && ((float)_Src[5] < 1.001)) {
      *(undefined4 *)((int)this_00 + 0x54) = 2;
      param_1 = 1;
    }
    fVar1 = (float)_Src[4];
    if (_Src[4] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*(int *)((int)param_2 + 0x10);
    if (*(int *)((int)param_2 + 0x10) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = fVar2 * *(float *)((int)param_2 + 0x14);
    if (fVar2 < fVar1 * (float)_Src[5] != (fVar2 == fVar1 * (float)_Src[5])) {
      _memcpy(param_2,_Src,0x20);
      return param_1;
    }
  }
  return 0;
}

