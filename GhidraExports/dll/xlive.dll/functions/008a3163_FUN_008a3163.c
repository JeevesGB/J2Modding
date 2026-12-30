// FUN_008a3163 at 008a3163

int __thiscall FUN_008a3163(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  int local_c;
  int local_8;
  
  _Dst = (void *)(param_1 + 0x70);
  local_c = param_1;
  local_8 = param_1;
  memset(_Dst,0,0x50);
  if (param_2 == 0) {
    local_c = 0;
    local_8 = 0;
    param_2 = 0;
    iVar1 = FUN_00559ec9(0xffffffff,0,1,&local_8,&param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_00538ebc(param_2,0,_Dst,0x50,&local_c,0);
      FUN_004fe7a5(param_2);
    }
  }
  else {
    iVar1 = FUN_00559f66(param_2,_Dst);
  }
  return iVar1;
}

