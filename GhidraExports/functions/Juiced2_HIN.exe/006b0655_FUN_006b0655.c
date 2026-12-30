// FUN_006b0655 at 006b0655

undefined4 * __thiscall
FUN_006b0655(void *this,int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7,undefined4 param_8,undefined2 param_9,undefined2 param_10,
            float param_11,undefined4 param_12,char *param_13,void *param_14)

{
  int iVar1;
  size_t sVar2;
  char *_Dest;
  void *pvVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  
  FUN_006acdaf(this,"CMassiveAsset");
  *(undefined ***)this = &PTR_FUN_006e0f2c;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x44) = param_3;
  *(int *)((int)this + 0x48) = param_4;
  *(int *)((int)this + 0x4c) = param_5;
  *(int *)((int)this + 0x54) = param_7;
  *(undefined4 *)((int)this + 0x58) = param_8;
  *(undefined2 *)((int)this + 0x5c) = param_9;
  *(undefined2 *)((int)this + 0x5e) = param_10;
  *(float *)((int)this + 0x60) = param_11;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(int *)((int)this + 0x3c) = param_1;
  *(int *)((int)this + 0x40) = param_2;
  *(int *)((int)this + 0x50) = param_6;
  *(undefined4 *)((int)this + 100) = param_12;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  if (param_2 != 0) {
    if (param_1 == 0) {
      FUN_006a9f13((int)this,-600);
    }
    if (param_4 == 0) {
      FUN_006a9f13((int)this,-0x253);
    }
    if ((param_5 == 0) || (param_6 == 0 && param_7 == 0)) {
      FUN_006a9f13((int)this,-0x252);
    }
    iVar1 = FUN_006a9ef1(param_13);
    if (iVar1 == 0) {
      FUN_006a9f13((int)this,-0x255);
      *(undefined4 *)((int)this + 0x6c) = 0;
    }
    else {
      sVar2 = _strlen(param_13);
      _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar2 + 1);
      *(char **)((int)this + 0x6c) = _Dest;
      if (_Dest == (char *)0x0) {
        FUN_006a9f13((int)this,-99);
        *(undefined4 *)((int)this + 0x10) = 0;
        return this;
      }
      _strncpy(_Dest,param_13,sVar2 + 1);
    }
    if (param_14 == (void *)0x0) {
      FUN_006a9f13((int)this,-0x254);
      *(undefined4 *)((int)this + 0x70) = 0;
      pvVar3 = extraout_ECX;
    }
    else {
      pvVar3 = (void *)(*(code *)PTR__malloc_007651bc)();
      *(void **)((int)this + 0x70) = pvVar3;
      if (pvVar3 == (void *)0x0) {
        FUN_006a9f13((int)this,-99);
        return this;
      }
      _memcpy(pvVar3,param_14,0x20);
      pvVar3 = extraout_ECX_00;
    }
    FUN_006bd770(pvVar3,SUB84((double)param_11,0),(int)((ulonglong)(double)param_11 >> 0x20));
  }
  return this;
}

