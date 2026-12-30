// FUN_00544f85 at 00544f85

undefined4
FUN_00544f85(LPTHREAD_START_ROUTINE param_1,LPVOID param_2,int param_3,undefined4 param_4,
            undefined4 *param_5)

{
  HANDLE pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,param_1,param_2,-(uint)(param_3 != 0) & 4,
                        (LPDWORD)0x0);
  *param_5 = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    uVar2 = 0x80004005;
  }
  return uVar2;
}

