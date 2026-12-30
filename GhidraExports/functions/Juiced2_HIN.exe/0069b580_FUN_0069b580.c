// FUN_0069b580 at 0069b580

void * __fastcall FUN_0069b580(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    pvVar1 = (void *)FUN_0069b610(param_1);
    return pvVar1;
  }
  puVar2 = (undefined4 *)FUN_00571ed0();
  pvVar1 = (void *)FUN_0056e300(param_2 * param_3,0x10,".\\zutil.cpp",0xdd,puVar2);
  _memset(pvVar1,0,param_2 * param_3);
  return pvVar1;
}

