// FUN_00547751 at 00547751

void FUN_00547751(undefined4 *param_1,int param_2,BOOL param_3)

{
  HANDLE pvVar1;
  
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,(uint)(param_2 == 0),param_3,(LPCSTR)0x0);
  *param_1 = pvVar1;
  return;
}

