// FUN_00917baa at 00917baa

undefined4 __thiscall FUN_00917baa(int *param_1,short *param_2)

{
  size_t _Size;
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  void *_Dst;
  undefined1 local_4c [64];
  int local_c;
  int local_8;
  
  param_1[0x19] = 1;
  FUN_00936e40(param_1[0x1c]);
  param_1[0x1c] = 0;
  if (param_2 == (short *)0x0) {
    FUN_009179cb();
    uVar2 = 0;
  }
  else {
    psVar3 = param_2;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    _Size = ((int)psVar3 - (int)(param_2 + 1) >> 1) * 2 + 2;
    _Dst = (void *)FUN_00936e15(_Size);
    param_1[0x1c] = (int)_Dst;
    if (_Dst == (void *)0x0) {
      uVar2 = 0x8007000e;
    }
    else {
      memcpy(_Dst,param_2,_Size);
      FUN_00911120();
      local_c = param_1[1];
      local_8 = local_c;
      FUN_009155ef();
      FUN_00913295(param_1[0x1c],&local_c);
      (**(code **)(*param_1 + 8))(local_4c,&local_c);
      FUN_00915620();
      uVar2 = 0;
    }
  }
  return uVar2;
}

