// FUN_0082f323 at 0082f323

undefined4 __thiscall
FUN_0082f323(int *param_1,int param_2,int param_3,size_t param_4,void *param_5)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  uint _Size;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  iVar2 = param_3 % iVar1;
  _Size = (iVar2 - (int)(param_4 + iVar2) % iVar1) + iVar1 + param_4;
  _Dst = operator_new(_Size);
  _memset(_Dst,0,_Size);
  (**(code **)(*param_1 + 0xc))((param_2 - iVar2) + param_3,_Size,_Dst);
  FID_conflict__memcpy(param_5,(void *)((int)_Dst + iVar2),param_4);
  _memset(_Dst,0,_Size);
  return 0;
}

