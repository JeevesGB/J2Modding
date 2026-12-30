// FUN_007f6579 at 007f6579

int __thiscall FUN_007f6579(int param_1,int param_2,int param_3,void *param_4,uint *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *_Src;
  uint _Size;
  
  iVar3 = param_3;
  iVar4 = FUN_007f6428();
  if (param_2 < iVar4) {
    iVar4 = *(int *)(param_1 + 8);
    iVar5 = FUN_007f6428();
    if (param_3 < iVar5) {
      if ((param_5 == (uint *)0x0) || (param_4 == (void *)0x0)) {
        param_3 = 1;
      }
      else {
        param_3 = 0;
        piVar1 = (int *)(param_2 * 4 + iVar4);
        _Size = (uint)*(ushort *)(*(int *)(*(int *)(*piVar1 + 0x28) + iVar3 * 4) + 4);
        uVar2 = *param_5;
        if ((int)uVar2 < (int)_Size) {
          param_3 = 0xb;
          *param_5 = (uint)*(ushort *)(*(int *)(*(int *)(*piVar1 + 0x28) + iVar3 * 4) + 4);
          _Size = uVar2;
        }
        _Src = (void *)FUN_007f63eb();
        if (_Src == (void *)0x0) {
          param_3 = 8;
        }
        else {
          FID_conflict__memcpy(param_4,_Src,_Size);
          *param_5 = _Size;
        }
      }
    }
    else {
      param_3 = 10;
    }
  }
  else {
    param_3 = 9;
  }
  return param_3;
}

