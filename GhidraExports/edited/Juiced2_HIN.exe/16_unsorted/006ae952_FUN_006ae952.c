// FUN_006ae952 at 006ae952

undefined4 __thiscall FUN_006ae952(void *this,int param_1,void *param_2)

{
  void *this_00;
  void *_Src;
  float fVar1;
  
  if (*(float *)((int)param_2 + 0x1c) < 1e-06) {
    *(undefined4 *)((int)param_2 + 0x1c) = 0x3f800000;
  }
  this_00 = *(void **)(param_1 + 8);
  _Src = FUN_006a9db3(this_00,1);
  if (*(int *)((int)this + 0x2c) == 0) {
    fVar1 = *(float *)((int)this + 0x60);
  }
  else {
    fVar1 = *(float *)(*(int *)((int)this + 0x2c) + 100);
  }
  *(undefined4 *)((int)this_00 + 0x54) = 3;
  if (((*(char *)((int)_Src + 0x18) != '\0') &&
      (*(float *)((int)_Src + 0x1c) < *(float *)((int)param_2 + 0x1c) !=
       (*(float *)((int)_Src + 0x1c) == *(float *)((int)param_2 + 0x1c)))) &&
     (-1e-06 < *(float *)((int)_Src + 0x1c))) {
    *(undefined4 *)((int)this_00 + 0x54) = 1;
    _memcpy(param_2,_Src,0x20);
    if (*(float *)((int)_Src + 0x1c) < fVar1 != (*(float *)((int)_Src + 0x1c) == fVar1)) {
      *(undefined4 *)((int)this_00 + 0x54) = 2;
      return 1;
    }
  }
  return 0;
}

