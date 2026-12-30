// _IsEqualGUID at 00b2efa4

/* Library Function - Single Match
    _IsEqualGUID
   
   Library: Visual Studio 2003 Debug */

bool _IsEqualGUID(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = _memcmp(param_1,param_2,0x10);
  return iVar1 == 0;
}

