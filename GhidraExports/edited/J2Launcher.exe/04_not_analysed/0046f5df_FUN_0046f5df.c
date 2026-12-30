// FUN_0046f5df at 0046f5df

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

size_t * FUN_0046f5df(size_t *param_1,size_t *param_2,size_t param_3)

{
  size_t _Size;
  int iVar1;
  size_t _Size_00;
  byte local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x46f5ec;
  _Size = *param_1;
  if (((int)_Size < 0x1000) && (-1 < (int)_Size)) {
    _memset(local_1004,0,0x1000);
    FID_conflict__memcpy(local_1004,param_1 + 1,_Size);
    for (iVar1 = _Size - 2; -1 < iVar1; iVar1 = iVar1 + -1) {
      local_1004[iVar1] = local_1004[iVar1] ^ local_1004[iVar1 + 1];
    }
    _Size_00 = _Size + 1;
    if ((int)param_3 < (int)(_Size + 1)) {
      _Size_00 = param_3;
    }
    FID_conflict__memcpy(param_2,local_1004,_Size_00);
    param_1 = param_2;
  }
  return param_1;
}

