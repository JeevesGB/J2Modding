// FUN_00907dac at 00907dac

undefined4 FUN_00907dac(int *param_1,void *param_2,int param_3)

{
  size_t _Size;
  uint uVar1;
  HLOCAL _Dst;
  int iVar2;
  HLOCAL pvVar3;
  
  if (((param_3 == 0) || (_Size = param_3 * 4, *(int *)((_Size - 4) + (int)param_2) == 0)) ||
     (_Dst = LocalAlloc(0,param_3 * 0x14 + 4), _Dst == (HLOCAL)0x0)) {
    return 0;
  }
  param_1[2] = (int)((int)_Dst + _Size);
  pvVar3 = (HLOCAL)((int)((int)_Dst + _Size) + _Size);
  param_1[3] = (int)pvVar3;
  param_1[4] = (int)((int)pvVar3 + _Size);
  param_1[1] = (int)_Dst;
  memcpy(_Dst,param_2,_Size);
  uVar1 = *(uint *)((_Size - 4) + param_1[1]);
  while ((uVar1 & 0x80000000) == 0) {
    iVar2 = param_1[1];
    FUN_00908d1f(iVar2,iVar2,iVar2,param_3);
    uVar1 = *(uint *)((_Size - 4) + param_1[1]);
  }
  memset((void *)param_1[4],0,_Size + 4);
  *(undefined4 *)(param_1[4] + 4 + _Size) = 1;
  iVar2 = FUN_00908aca(param_1[4],param_2,param_1[2],param_3 + 2,param_3);
  if (iVar2 != 0) {
    FUN_00908d63(param_1[3],param_2,param_1[2],param_3);
    *param_1 = param_3;
    return 1;
  }
  LocalFree(_Dst);
  return 0;
}

