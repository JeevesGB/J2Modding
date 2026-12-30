// FUN_004e9d41 at 004e9d41

int FUN_004e9d41(int param_1,void *param_2,uint *param_3)

{
  uint uVar1;
  void *_Src;
  int iVar2;
  uint local_8;
  
  local_8 = 0x4000;
  _Src = (void *)FUN_00543191(0x4000);
  if (_Src == (void *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = FUN_004ec954(param_1 + 8,_Src,&local_8);
  if (iVar2 == -0x7ff8fffe) {
    iVar2 = FUN_004ec52e(param_1,&PTR_PTR_00a62950);
    if (iVar2 < 0) goto LAB_004e9de4;
    iVar2 = FUN_004ec954(param_1 + 8,_Src,&local_8);
  }
  uVar1 = local_8;
  if (-1 < iVar2) {
    if ((param_2 == (void *)0x0) && (*param_3 == 0)) {
      *param_3 = local_8;
      iVar2 = -0x7ff8ff86;
    }
    else {
      if (*param_3 < local_8) {
        iVar2 = -0x7ff8ff86;
      }
      else {
        memcpy(param_2,_Src,local_8);
      }
      *param_3 = uVar1;
    }
  }
LAB_004e9de4:
  FUN_005431b5(_Src);
  return iVar2;
}

