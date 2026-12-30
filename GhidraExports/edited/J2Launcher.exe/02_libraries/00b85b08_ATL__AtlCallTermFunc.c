// ATL::AtlCallTermFunc at 00b85b08

/* Library Function - Single Match
    void __stdcall ATL::AtlCallTermFunc(struct ATL::_ATL_MODULE70 *)
   
   Library: Visual Studio 2003 Debug */

void ATL::AtlCallTermFunc(_ATL_MODULE70 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  if (param_1 == (_ATL_MODULE70 *)0x0) {
    _AtlRaiseException(0xc0000005,1);
  }
  local_c = *(undefined4 **)(param_1 + 8);
  while (local_c != (undefined4 *)0x0) {
    (*(code *)*local_c)(local_c[1]);
    puVar1 = (undefined4 *)local_c[2];
    _free(local_c);
    local_c = puVar1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

