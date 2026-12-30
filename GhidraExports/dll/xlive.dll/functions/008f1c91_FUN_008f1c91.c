// FUN_008f1c91 at 008f1c91

void __thiscall FUN_008f1c91(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_1 + 8) = pvVar1;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}

