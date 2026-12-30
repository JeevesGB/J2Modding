// FUN_006ae9f5 at 006ae9f5

undefined4 __thiscall FUN_006ae9f5(void *this,int param_1,void *param_2)

{
  ushort uVar1;
  int iVar2;
  void *this_00;
  float fVar3;
  float fVar4;
  float fVar5;
  void *_Src;
  
  iVar2 = *(int *)((int)this + 0x2c);
  if (iVar2 == 0) {
    uVar1 = *(ushort *)((int)this + 100);
    fVar5 = *(float *)((int)this + 0x68);
  }
  else {
    uVar1 = *(ushort *)(iVar2 + 0x5e);
    fVar5 = *(float *)(iVar2 + 0x60);
  }
  this_00 = *(void **)(param_1 + 8);
  _Src = FUN_006a9db3(this_00,1);
  *(undefined4 *)((int)this_00 + 0x54) = 3;
  if ((_Src != (void *)0x0) && (*(char *)((int)_Src + 8) != '\0')) {
    *(undefined4 *)((int)this_00 + 0x54) = 1;
    fVar3 = (float)*(int *)((int)_Src + 0x10);
    if (*(int *)((int)_Src + 0x10) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * *(float *)((int)_Src + 0x14);
    fVar4 = (float)*(int *)((int)param_2 + 0x10);
    if (*(int *)((int)param_2 + 0x10) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = fVar4 * *(float *)((int)param_2 + 0x14);
    if (((fVar4 < fVar3 != (fVar4 == fVar3)) &&
        (_memcpy(param_2,_Src,0x20), fVar5 <= *(float *)((int)_Src + 0x14))) &&
       ((uint)uVar1 <= *(uint *)((int)_Src + 0x10))) {
      *(undefined4 *)((int)this_00 + 0x54) = 2;
      return 1;
    }
  }
  return 0;
}

