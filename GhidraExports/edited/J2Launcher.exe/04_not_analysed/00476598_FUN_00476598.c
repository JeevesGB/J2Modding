// FUN_00476598 at 00476598

void * FUN_00476598(void *param_1,size_t param_2)

{
  void *_Dst;
  
  if (((param_1 != (void *)0x0) && (param_2 != 0)) && (_Dst = _malloc(param_2), _Dst != (void *)0x0)
     ) {
    FID_conflict__memcpy(_Dst,param_1,param_2);
    return _Dst;
  }
  return (void *)0x0;
}

