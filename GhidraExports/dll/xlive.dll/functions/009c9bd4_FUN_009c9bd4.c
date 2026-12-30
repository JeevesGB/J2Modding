// FUN_009c9bd4 at 009c9bd4

int FUN_009c9bd4(int param_1,void *param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint _DstSize;
  
  iVar1 = FUN_009c9b07(param_1,param_4,&param_5,param_5);
  if (-1 < iVar1) {
    _DstSize = (param_5 - param_1) - 7;
    if (_DstSize < param_3) {
      memcpy_s(param_2,_DstSize,(void *)(param_1 + 7),_DstSize);
      *(undefined1 *)(_DstSize + (int)param_2) = 0;
    }
    else {
      iVar1 = -0x7ff8ff86;
    }
  }
  return iVar1;
}

