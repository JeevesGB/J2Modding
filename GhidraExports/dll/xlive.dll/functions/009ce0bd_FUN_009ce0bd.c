// FUN_009ce0bd at 009ce0bd

void __fastcall FUN_009ce0bd(undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  longlong lVar2;
  void *_Dst;
  
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  param_1[1] = iVar1 * 2;
  lVar2 = (ulonglong)(uint)(iVar1 * 2) * 4;
  _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  *param_1 = _Dst;
  memcpy_s(_Dst,param_1[2] << 2,_Src,param_1[2] << 2);
  FUN_005431b5(_Src);
  return;
}

