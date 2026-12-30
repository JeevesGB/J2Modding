// FUN_0085d73d at 0085d73d

void __thiscall FUN_0085d73d(int *param_1,char *param_2,undefined4 param_3)

{
  HANDLE pvVar1;
  
  FUN_008621ae(param_3);
  strcpy_s((char *)(param_1 + 0xc),0x100,param_2);
  pvVar1 = CreateFileA((LPCSTR)(param_1 + 0xc),0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                       (HANDLE)0x0);
  param_1[0x54] = (int)pvVar1;
  if (pvVar1 != (HANDLE)0xffffffff) {
    (**(code **)(*param_1 + 0x34))();
  }
  return;
}

